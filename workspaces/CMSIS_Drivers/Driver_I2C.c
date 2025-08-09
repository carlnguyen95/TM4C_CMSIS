/*******************************************************************************************
 * This file is based on esp-idf i2c driver
 *******************************************************************************************/

#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

#include "driverlib/sysctl.h"
#include "inc/hw_memmap.h"
#include "include/Driver_Common.h"
#include "include/Driver_I2C.h"
#include "include/Driver_Interrupt.h"

/*******************************************************************************************
 * Some macros to shorten variables
 *******************************************************************************************/

#define MST_XFER_CFG(Conf) (Conf->MstCfg.MstCmdLst->cur->cfg)
#define MST_CFG(Conf) (Conf->MstCfg)
#define SLV_XFER_CFG(cfg) (cfg->SlvCfg.SlvXferCfg)
#define _IS_VALID_MODES(cfg)                                                   \
  ((cfg->Mode == I2C_MODE_MASTER) || (cfg->Mode == I2C_MODE_SLAVE))
#define _IS_VALID_MODE(cfg, md) ((cfg->Mode == md))
#define _IS_VALID_SCL_CLK(cfg)                                                 \
  ((cfg->SCL_CLK == I2C_STD_CLK) || (cfg->SCL_CLK == I2C_FAST_CLK) ||          \
   (cfg->SCL_CLK == I2C_FAST_PLUS_CLK) ||                                      \
   (cfg->SCL_CLK == I2C_HIGH_SPEED_CLK))
#define _IS_VALID_STATES(cfg)                                                  \
  ((MST_CFG(cfg).State == I2C_STATE_IDLE) ||                                   \
   (MST_CFG(cfg).State == I2C_STATE_TRANSMIT) ||                               \
   (MST_CFG(cfg).State == I2C_STATE_RECEIVE))

#define _IS_VALID_RS(cfg)                                                      \
  ((MST_XFER_CFG(cfg).R_S == I2C_SEND) ||                                      \
   (MST_XFER_CFG(cfg).R_S == I2C_RECEIVE))
#define _IS_XFER_SEND(cfg) ((MST_XFER_CFG(cfg).R_S == I2C_SEND))
#define _IS_XFER_RECEIVE(cfg) ((MST_XFER_CFG(cfg).R_S == I2C_RECEIVE))
#define _IS_LAST_XFER(cfg) ((MST_XFER_CFG(cfg).XferSize == 1))
#define _IS_VALID_I2CNUM(n)                                                    \
  ((n == I2C0) || (n == I2C1) || (n == I2C2) || (n == I2C3))

#define I2C_CHECK(field, exp, ret)                                             \
  if (field != exp) {                                                          \
    return (ret);                                                              \
  }

#define SCL_LP 6
#define SCL_HP 4

#ifdef ccs
#pragma WEAK(TM4C_I2C_MspInit)
void TM4C_I2C_MspInit(void) {}
#else
__weak void TM4C_I2C_MspInit(void) {}
#endif

/******************************************************************************************/

/*******************************************************************************************
 * Private Structure
 *******************************************************************************************/
struct _I2C_Master_Xfer_Config_t {
  I2C_R_S_ENUM R_S;

  uint8_t XferSlvAddr;
  uint8_t *pBuffer;
  uint16_t XferSize;
};

struct _I2C_Master_Cmd_t {
  I2C_Master_Xfer_Config_t cfg;
  struct _I2C_Master_Cmd_t *next;
};

struct _I2C_Master_Cmd_Lst {
  I2C_Master_Cmd_t *head;
  I2C_Master_Cmd_t *cur;
  I2C_Master_Cmd_t *tail;
};

struct _I2C_Slave_Xfer_Config_t {
  I2C_STATE_ENUM State;

  uint8_t *pBuffer;
  uint16_t XferSize;
};

struct _I2C_Init_Config_t {
  I2C_MODE_ENUM Mode;
  uint32_t SCL_CLK;

  uint32_t IntMsk;
  void (*IsrHandler)(void);
};

#pragma pack(1)
struct _I2C_Config_t {
  struct _I2C_Init_Config_t *Init;
  uint8_t Initialized;

  union {
    struct {
      I2C_STATE_ENUM State;
      struct _I2C_Master_Cmd_Lst *MstCmdLst;
    } MstCfg;

    struct {
      uint8_t SlvAddr;
      uint8_t SlvAckCtl;
      uint8_t SlvAddrMatch;
      struct {
        uint8_t En : 1;
        uint8_t Addr : 7;
      } SlvAltAddr;
      uint8_t SlvAltAddrMatch;
      I2C_Slave_Xfer_Config_t SlvXferCfg;
    } SlvCfg;
  };
};

/******************************************************************************************/

//=============================================================================
// Pack config functions
// Steps to create and use a configuration:
// 1. Create an init config.
// 2. Set params of init config by TM4C_I2C_PackInitCfg and run Initialize
// with this config
// 3. Create a master xfer config
// 4. Set fields for master xfer config by TM4C_I2C_PackMstXferCfg
// 5. Create a command by TM4C_I2C_Cmd_Create, set the created config
// to this command
// 6. Set the command to function Write or Read, they will append the command
// to the command list in the driver's config
// 7. Start running all the list command by TM4C_I2C_MasterRunCmdLst, it also
// free the command list.
//=============================================================================
void TM4C_I2C_CreateInitCfg(I2C_Init_Config_t **cfg) {
  *cfg = (I2C_Init_Config_t *)calloc(1, sizeof(I2C_Init_Config_t));
}

void TM4C_I2C_DelInitCfg(I2C_Init_Config_t **cfg) { free(*cfg); }

/**
 * @brief Initialize the config
 *
 * @param **cfg pointer to the config pointer
 */
void TM4C_I2C_CreateCfg(I2C_Config_t **cfg) {
  *cfg = (I2C_Config_t *)malloc(sizeof(I2C_Config_t));
  (*(*cfg)).Initialized = 0x0;
  TM4C_I2C_CreateInitCfg(&(*(*cfg)).Init);
}

void TM4C_I2C_DelCfg(I2C_Config_t **cfg) {
  TM4C_I2C_DelInitCfg(&(*(*cfg)).Init);
  free(cfg);
}

uint16_t TM4C_I2C_CfgSize() { return sizeof(I2C_Config_t); }

void TM4C_I2C_PackInitCfg(struct _I2C_Init_Config_t *cfg, I2C_MODE_ENUM mode,
                          uint32_t SCL_CLK, uint32_t IntMsk,
                          void (*IsrHandler)(void)) {
  cfg->Mode = mode;
  cfg->SCL_CLK = SCL_CLK;
  cfg->IntMsk = IntMsk;
  cfg->IsrHandler = IsrHandler;
}

void TM4C_CreateMstXferCfg(I2C_Master_Xfer_Config_t **cfg) {
  *cfg = (I2C_Master_Xfer_Config_t *)malloc(sizeof(I2C_Master_Xfer_Config_t));
}

void TM4C_I2C_PackMstXferCfg(I2C_Master_Xfer_Config_t *cfg, I2C_R_S_ENUM r_s,
                             uint8_t xferSlvAddr, void *pBuffer,
                             uint16_t xferSize) {
  cfg->R_S = r_s;
  cfg->XferSlvAddr = xferSlvAddr;
  cfg->pBuffer = pBuffer;
  cfg->XferSize = xferSize;
}

void TM4C_I2C_CreateCmd(I2C_Master_Cmd_t **cmd) {
  *cmd = (I2C_Master_Cmd_t *)malloc(sizeof(I2C_Master_Cmd_t));
}

void TM4C_I2C_DelCmd(I2C_Master_Cmd_t **cmd) { free(*cmd); }

void TM4C_I2C_PackCmd(struct _I2C_Master_Cmd_t *cmd,
                      I2C_Master_Xfer_Config_t *cfg) {
  cmd->next = NULL;
  memcpy((I2C_Master_Xfer_Config_t *)&cmd->cfg, cfg,
         sizeof(I2C_Master_Xfer_Config_t));
}

void TM4C_I2C_CmdLstDel(I2C_Config_t *cfg) {
  struct _I2C_Master_Cmd_Lst *cmdLst = cfg->MstCfg.MstCmdLst;
  while (cmdLst->head) {
    struct _I2C_Master_Cmd_t *tmp = cmdLst->head;
    cmdLst->head = cmdLst->head->next;
    free(tmp);
  }
}

void TM4C_I2C_PackSlvXferCfg(I2C_Config_t *cfg, void *pBuffer,
                             uint16_t xferSize) {
  SLV_XFER_CFG(cfg).pBuffer = pBuffer;
}

void TM4C_I2C_PackSlvCfg(I2C_Config_t *cfg, uint8_t slvAddr, uint8_t ackCtl,
                         uint8_t slvAltAddr) {
  cfg->SlvCfg.SlvAddr = slvAddr;
  cfg->SlvCfg.SlvAckCtl = ackCtl;
  cfg->SlvCfg.SlvAltAddr.En = (slvAltAddr >> 7) & 0x1;
  cfg->SlvCfg.SlvAltAddr.Addr = slvAltAddr & 0x7F;
}

//================================================================

//================================================================
// Private functions
//================================================================
void TM4C_I2C_MasterSetSlvAddr(int_port_t *id, uint8_t xferSlvAddr,
                               I2C_R_S_ENUM r_s) {
  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);
  self->pBase->I2CMSA.SA = xferSlvAddr;
  self->pBase->I2CMSA.R_S = r_s;
}

I2C_STATUS_ENUM TM4C_I2C_MasterSetXferCmd(int_port_t *id) {
  uint8_t ctrlFlg;
  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);
  I2C_CHECK(self->DrvCfg->Initialized, 1, I2C_ERR_NOT_INIT)
  ASSERT(_IS_VALID_STATE(self->DrvCfg, I2C_MODE_MASTER));
  ASSERT(_IS_VALID_RS(self->DrvCfg));
  // Auto set START,STOP,RUN based on I2C state, see table page 1023
  switch (self->DrvCfg->MstCfg.State) {
  case I2C_STATE_IDLE:
    ctrlFlg = (_IS_LAST_XFER(self->DrvCfg))
                  ? 0x7
                  : 0x3; // One Byte xfer or multiple xfer
    // Set ACK according to the table page 1023
    if ((!_IS_XFER_SEND(self->DrvCfg)) & (_IS_LAST_XFER(self->DrvCfg)))
      ctrlFlg = ctrlFlg;
    else if (_IS_XFER_SEND(self->DrvCfg)) {
      self->DrvCfg->MstCfg.State =
          (_IS_LAST_XFER(self->DrvCfg)) ? I2C_STATE_IDLE : I2C_STATE_TRANSMIT;
    } else {
      ctrlFlg |=
          (!_IS_LAST_XFER(self->DrvCfg)) ? (1 << 4) : ctrlFlg; // ACK enable
      self->DrvCfg->MstCfg.State =
          (_IS_LAST_XFER(self->DrvCfg)) ? I2C_STATE_IDLE : I2C_STATE_RECEIVE;
    }

    self->pBase->I2CMCS.W.val = ctrlFlg;
    break;

  case I2C_STATE_TRANSMIT:
    ctrlFlg = 0x1;
    // Send last
    if (_IS_LAST_XFER(self->DrvCfg)) {
      ctrlFlg = 0x5;
      MST_CFG(self->DrvCfg).State = I2C_STATE_IDLE;
    } else { // Send continue
      ctrlFlg |= (!_IS_XFER_SEND(self->DrvCfg) << 1);
      if (_IS_XFER_SEND(self->DrvCfg)) {
        MST_CFG(self->DrvCfg).State = I2C_STATE_TRANSMIT;
      } else {
        ctrlFlg |= (1 << 4); // ACK auto by I2C controller
        MST_CFG(self->DrvCfg).State = I2C_STATE_RECEIVE;
      }
    }
    self->pBase->I2CMCS.W.val = ctrlFlg;
    break;

  case I2C_STATE_RECEIVE:
    ctrlFlg = 0x1;
    self->pBase->I2CMCS.W.RUN = 1;
    ctrlFlg |= (_IS_XFER_SEND(self->DrvCfg) << 1);   // START
    ctrlFlg |= ((_IS_LAST_XFER(self->DrvCfg)) << 2); // STOP
    if (_IS_XFER_SEND(self->DrvCfg)) {
      MST_CFG(self->DrvCfg).State =
          (_IS_LAST_XFER(self->DrvCfg)) ? I2C_STATE_IDLE : I2C_STATE_TRANSMIT;
    } else {
      MST_CFG(self->DrvCfg).State =
          (_IS_LAST_XFER(self->DrvCfg)) ? I2C_STATE_IDLE : I2C_STATE_RECEIVE;
    }
    self->pBase->I2CMCS.W.val = ctrlFlg;
    break;
  }

  // Wait BUSBUSY (see page 1008)
  while (self->pBase->I2CMCS.R.BUSY) {
  }

  return I2C_OK;
}

void TM4C_I2C_MasterDataPut(int_port_t *id, uint8_t data) {
  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);
  self->pBase->I2CMDR.DATA = data;
}

uint8_t TM4C_I2C_MasterDataGet(int_port_t *id) {
  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);
  return self->pBase->I2CMDR.DATA;
}

I2C_STATUS_ENUM TM4C_I2C_CmdLstAppend(I2C_Config_t *cfg,
                                      struct _I2C_Master_Cmd_t *cmd) {
  struct _I2C_Master_Cmd_Lst *cmdLst = cfg->MstCfg.MstCmdLst;
  if (cmdLst->head == NULL) {
    TM4C_I2C_CreateCmd(&cmdLst->head);
    // cmdLst->head =
    //     (struct _I2C_Master_Cmd_t *)malloc(sizeof(struct _I2C_Master_Cmd_t));
    cmdLst->tail = cmdLst->head;
    cmdLst->cur = cmdLst->head;
    cmdLst->tail->next = NULL;
    memcpy(cmdLst->head, cmd, sizeof(struct _I2C_Master_Cmd_t));
  } else {
    cmdLst->cur = cmdLst->head;
    cmdLst->tail->next =
        (struct _I2C_Master_Cmd_t *)malloc(sizeof(struct _I2C_Master_Cmd_t));
    memcpy(cmdLst->tail->next, cmd, sizeof(struct _I2C_Master_Cmd_t));
    cmdLst->tail = cmdLst->tail->next;
  }

  return I2C_OK;
}

I2C_STATUS_ENUM TM4C_I2C_SetXfer(int_port_t *id) {
  bool isFirstXfer = true;
  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);
  I2C_CHECK(self->DrvCfg->Initialized, 1, I2C_ERR_NOT_INIT)
  ASSERT(_IS_VALID_MODE(self->DrvCfg, I2C_MODE_MASTER));
  // Check if I2C is on IDLE mode
  if (!self->pBase->I2CMCS.R.IDLE)
    return I2C_ERR_NOT_IDLE;
  TM4C_I2C_MasterSetSlvAddr(id, MST_XFER_CFG(self->DrvCfg).XferSlvAddr,
                            MST_XFER_CFG(self->DrvCfg).R_S);
  while (MST_XFER_CFG(self->DrvCfg).XferSize) {
    if (_IS_XFER_SEND(self->DrvCfg)) {
      TM4C_I2C_MasterDataPut(id, *MST_XFER_CFG(self->DrvCfg).pBuffer++);
      // Wait BUSBUSY (see page 1008)
      // IMPORTANT: Refer to page 1010 & 1020, this bit change on start or stop
      // condition so in the multi command mode, we should only wait this bit on
      // first transfer
      if (isFirstXfer) {
        while (self->pBase->I2CMCS.R.BUSBSY) {
        }
        isFirstXfer = false;
      }
    } else {
      *MST_XFER_CFG(self->DrvCfg).pBuffer++ = TM4C_I2C_MasterDataGet(id);
    }
    TM4C_I2C_MasterSetXferCmd(id);
    // Check if there is any error
    if (self->pBase->I2CMCS.R.ERROR) {
      if (self->pBase->I2CMCS.R.ADRACK)
        return I2C_ERR_ADDR;
      if (self->pBase->I2CMCS.R.DATACK)
        return I2C_ERR_DATA;
    }
    if (self->pBase->I2CMCS.R.CLKTO)
      return I2C_ERR_CLKTO;

    MST_XFER_CFG(self->DrvCfg).XferSize--;

    // Wait BUSY bit unset to set next xfer
    while (self->pBase->I2CMCS.R.BUSY)
      ;
  }

  return I2C_OK;
}

void TM4C_I2C_SlaveDataPut(int_port_t *id, uint8_t data) {
  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);
  self->pBase->I2CSDR.val = (uint32_t)data;
}

uint8_t TM4C_I2C_SlaveDataGet(int_port_t *id) {
  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);
  return self->pBase->I2CSDR.DATA;
}
//================================================================

//================================================================
// Master Interface Functions
//================================================================

void TM4C_I2C_Initialize(int_port_t *id, I2C_Init_Config_t *cfg) {
  ASSERT(_IS_VALID_MODES(cfg));

  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);

  TM4C_I2C_CreateInitCfg(&self->DrvCfg->Init);
  memcpy(self->DrvCfg->Init, cfg, sizeof(I2C_Config_t));

  TM4C_I2C_MspInit();
  self->SetConfig(id);
  if (self->DrvCfg->Init->Mode == I2C_MODE_MASTER)
    MST_CFG(self->DrvCfg).State = I2C_STATE_IDLE;
  else
    SLV_XFER_CFG(self->DrvCfg).State = I2C_STATE_IDLE;
  self->DrvCfg->Initialized = 1;
}

void TM4C_I2C_Deinitialize(int_port_t *id) {
  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);

  TM4C_I2C_CmdLstDel(self->DrvCfg);
  TM4C_I2C_DelInitCfg(&self->DrvCfg->Init);
  free(self->DrvCfg->MstCfg.MstCmdLst);
  self->DrvCfg->Initialized = 0;
}

bool TM4C_I2C_IsInitialized(int_port_t *id) {
  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);
  return (self->DrvCfg->Initialized != 0);
}

void TM4C_I2C_SetConfig(int_port_t *id) {
  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);
  ASSERT(_IS_VALID_MODES(self->DrvCfg));
  ASSERT(_IS_VALID_SCL_CLK(self->DrvCfg));

  uint32_t ui32SysClk = SysCtlClockGet();
  uint32_t TPR =
      (ui32SysClk / (2 * (SCL_LP + SCL_HP) * self->DrvCfg->Init->SCL_CLK)) - 1;
  bool HiSpdEn = (self->DrvCfg->Init->SCL_CLK == I2C_HIGH_SPEED_CLK);

  if (self->DrvCfg->Init->Mode == I2C_MODE_MASTER) {
    // Enable Master configuration I2CMCR
    self->pBase->I2CMCR.MFE = 1;
    self->pBase->I2CMCR.SFE = 0;

    // Set desired SCL clock by setting TPR to I2CMTPR (see page 1016)
    self->pBase->I2CMTPR.TPR = TPR;
    self->pBase->I2CMTPR.HS = HiSpdEn;
    self->pBase->I2CMCS.W.HS = HiSpdEn;

    // Create Master list
    self->DrvCfg->MstCfg.MstCmdLst = (struct _I2C_Master_Cmd_Lst *)malloc(
        sizeof(struct _I2C_Master_Cmd_Lst));

    // Enable Interrupt if there is any bit set on interrupt mask
    if (self->DrvCfg->Init->IntMsk) {
      self->IntRegister(id);
      self->MasterIntEnable(id);
    } else {
      self->IntUnregister(id);
      self->MasterIntDisable(id);
    }
  } else if (self->DrvCfg->Init->Mode == I2C_MODE_SLAVE) {
    // Enable Slave configuration I2CMCR
    self->pBase->I2CMCR.MFE = 0;
    self->pBase->I2CMCR.SFE = 1;

    // Set Slave own address I2CSOAR
    self->pBase->I2CSOAR.OAR = self->DrvCfg->SlvCfg.SlvAddr;
    // Set Slave alternate address
    self->pBase->I2CSOAR2.OAR2EN = self->DrvCfg->SlvCfg.SlvAltAddr.En;
    self->pBase->I2CSOAR2.OAR2 = self->DrvCfg->SlvCfg.SlvAltAddr.Addr;
    // ACK Override enable
    self->pBase->I2CSACKCTL.val = self->DrvCfg->SlvCfg.SlvAckCtl;
    // Enable Interrupt if there is any bit set in interrupt mask
    if (self->DrvCfg->Init->IntMsk) {
      self->IntRegister(id);
      self->SlaveIntEnable(id, self->DrvCfg);
    } else {
      self->IntUnregister(id);
      self->SlaveIntDisable(id, self->DrvCfg);
    }
  }
}

uint32_t TM4C_I2C_MasterGetStatus(int_port_t *id) {
  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);
  I2C_CHECK(self->DrvCfg->Initialized, 1, I2C_ERR_NOT_INIT)
  return self->pBase->I2CMCS.R.val;
}

I2C_STATUS_ENUM TM4C_I2C_MasterWrite(int_port_t *id, uint8_t slvAddr,
                                     uint8_t *data, uint32_t size) {
  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);
  ASSERT(_IS_VALID_MODE(self->DrvCfg, I2C_MODE_MASTER));
  I2C_CHECK(self->DrvCfg->Initialized, 1, I2C_ERR_NOT_INIT)

  I2C_Master_Xfer_Config_t cfg;
  I2C_Master_Cmd_t cmd;

  TM4C_I2C_PackMstXferCfg(&cfg, I2C_SEND, slvAddr, data, size);
  TM4C_I2C_PackCmd(&cmd, &cfg);

  TM4C_I2C_CmdLstAppend(self->DrvCfg, &cmd);

  return I2C_OK;
}

I2C_STATUS_ENUM TM4C_I2C_MasterRead(int_port_t *id, uint8_t slvAddr,
                                    uint8_t *data, uint32_t size) {
  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);
  ASSERT(_IS_VALID_MODE(self->DrvCfg, I2C_MODE_MASTER));
  I2C_CHECK(self->DrvCfg->Initialized, 1, I2C_ERR_NOT_INIT)

  I2C_Master_Xfer_Config_t *cfg;
  TM4C_CreateMstXferCfg(&cfg);
  I2C_Master_Cmd_t *cmd;
  TM4C_I2C_CreateCmd(&cmd);

  TM4C_I2C_PackMstXferCfg(cfg, I2C_RECEIVE, slvAddr, data, size);
  TM4C_I2C_PackCmd(cmd, cfg);

  TM4C_I2C_CmdLstAppend(self->DrvCfg, cmd);
  free(cfg);
  free(cmd);

  return I2C_OK;
}

I2C_STATUS_ENUM TM4C_I2C_MasterRunCmdLst(int_port_t *id) {
  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);
  I2C_CHECK(self->DrvCfg->Initialized, 1, I2C_ERR_NOT_INIT)
  ASSERT(_IS_VALID_MODE(self->DrvCfg, I2C_MODE_MASTER));
  struct _I2C_Master_Cmd_t *curCmd = self->DrvCfg->MstCfg.MstCmdLst->head;

  // Loop through the command list
  while (self->DrvCfg->MstCfg.MstCmdLst->cur) {
    TM4C_I2C_SetXfer(id);
    self->DrvCfg->MstCfg.MstCmdLst->cur =
        self->DrvCfg->MstCfg.MstCmdLst->cur->next;
  }

  TM4C_I2C_CmdLstDel(self->DrvCfg);

  // Wait until the transfer done
  while (self->pBase->I2CMCS.R.BUSBSY || self->pBase->I2CMCS.R.BUSY)
    ;

  return I2C_OK;
}

//================================================================

/*******************************************************************************************
 * Slave Interface functions
 *******************************************************************************************/

// TODO: Reimplement this
uint32_t TM4C_I2C_SlaveGetStatus(int_port_t *id) {
  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);
  return self->pBase->I2CSCSR.R.val;
}

I2C_STATUS_ENUM TM4C_I2C_SlaveWrite(int_port_t *id, I2C_Config_t *cfg) {
  I2C_CHECK(cfg->Initialized, 1, I2C_ERR_NOT_INIT)
  ASSERT(_IS_VALID_MODE(cfg, I2C_MODE_SLAVE));
  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);

  TM4C_I2C_SlaveDataPut(id, *SLV_XFER_CFG(cfg).pBuffer++);

  return I2C_OK;
}

uint8_t TM4C_I2C_SlaveRead(int_port_t *id) {
  ASSERT(_IS_VALID_MODE(cfg, I2C_MODE_SLAVE));

  return TM4C_I2C_SlaveDataGet(id);
}

/******************************************************************************************/

/*******************************************************************************************
 * Master Interrupts functions
 *******************************************************************************************/

void TM4C_I2C_IntRegister(int_port_t *id) {
  ASSERT(_IS_VALID_MODES(cfg));
  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);

  Driver_Interrupt.IntRegister(id->VNum, self->DrvCfg->Init->IsrHandler);
}

void TM4C_I2C_IntUnregister(int_port_t *id) {
  ASSERT(_IS_VALID_MODES(cfg));

  Driver_Interrupt.IntUnregister(id->VNum);
}

void TM4C_I2C_MasterIntEnable(int_port_t *id) {
  ASSERT(_IS_VALID_MODE(cfg, I2C_MODE_MASTER));

  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);
  self->pBase->I2CMIMR.val |= self->DrvCfg->Init->IntMsk;
  Driver_Interrupt.IntEnable(self->Id.VNum, 3);
}

void TM4C_I2C_MasterIntDisable(int_port_t *id) {
  ASSERT(_IS_VALID_MODE(cfg, I2C_MODE_MASTER));

  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);
  self->pBase->I2CMIMR.val &= ~(self->DrvCfg->Init->IntMsk);
  Driver_Interrupt.IntDisable(self->Id.VNum);
}

/******************************************************************************************/

/*******************************************************************************************
 * Slave Interrupt functions
 *******************************************************************************************/

void TM4C_I2C_SlaveIntEnable(int_port_t *id, I2C_Config_t *cfg) {
  ASSERT(_IS_VALID_MODE(cfg, I2C_MODE_SLAVE));
  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);
  self->pBase->I2CSIMR.val |= cfg->Init->IntMsk;
  Driver_Interrupt.IntEnable(id->VNum, 3);
}

void TM4C_I2C_SlaveIntDisable(int_port_t *id, I2C_Config_t *cfg) {
  ASSERT(_IS_VALID_MODE(cfg, I2C_MODE_SLAVE));
  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);
  self->pBase->I2CSIMR.val &= ~(cfg->Init->IntMsk);
  Driver_Interrupt.IntDisable(id->VNum);
}

uint32_t TM4C_I2C_MasterGetIntStatus(int_port_t *id, uint8_t ui8IntMsk) {
  ASSERT(_IS_VALID_MODE(cfg, I2C_MODE_MASTER));

  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);
  return (self->pBase->I2CMMIS.val & ui8IntMsk);
}

uint32_t TM4C_I2C_SlaveGetIntStatus(int_port_t *id, uint8_t ui8IntMsk) {
  ASSERT(_IS_VALID_MODE(cfg, I2C_MODE_SLAVE));

  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);
  return (self->pBase->I2CSMIS.val & ui8IntMsk);
}

void TM4C_I2C_MasterIntClear(int_port_t *id, uint8_t ui8IntMsk) {
  ASSERT(_IS_VALID_MODE(cfg, I2C_MODE_MASTER));

  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);
  self->pBase->I2CMICR.val |= ui8IntMsk;
}

void TM4C_I2C_SlaveIntClear(int_port_t *id, uint8_t ui8IntMsk) {
  ASSERT(_IS_VALID_MODE(cfg, I2C_MODE_SLAVE));

  struct _TM4C_I2C_DRIVER *self = container_of(id, struct _TM4C_I2C_DRIVER, Id);
  self->pBase->I2CSICR.val |= ui8IntMsk;
}

/******************************************************************************************/

/*******************************************************************************************
 * Instances
 *******************************************************************************************/

static I2C_Config_t Driver_I2C0_Cfg;
extern TM4C_I2C_DRIVER Driver_I2C0;
TM4C_I2C_DRIVER Driver_I2C0 = {
    .pBase = (TM4C_I2C_REGS_T *)I2C0_BASE,
    .Id = {.VNum = INT_I2C0, .IntNum = INT_I2C0 - 16},
    .DrvCfg = &Driver_I2C0_Cfg,
    .Initialize = TM4C_I2C_Initialize,
    .IsInitialized = TM4C_I2C_IsInitialized,
    .SetConfig = TM4C_I2C_SetConfig,
    .MasterGetStatus = TM4C_I2C_MasterGetStatus,
    .SlaveGetStatus = TM4C_I2C_SlaveGetStatus,
    .MasterWrite = TM4C_I2C_MasterWrite,
    .MasterRead = TM4C_I2C_MasterRead,
    .MasterRunCmdLst = TM4C_I2C_MasterRunCmdLst,
    .SlaveWrite = TM4C_I2C_SlaveWrite,
    .SlaveRead = TM4C_I2C_SlaveRead,
    .IntRegister = TM4C_I2C_IntRegister,
    .IntUnregister = TM4C_I2C_IntUnregister,
    .MasterIntEnable = TM4C_I2C_MasterIntEnable,
    .MasterIntDisable = TM4C_I2C_MasterIntDisable,
    .SlaveIntEnable = TM4C_I2C_SlaveIntEnable,
    .SlaveIntDisable = TM4C_I2C_SlaveIntDisable,
    .MasterIntClear = TM4C_I2C_MasterIntClear,
    .SlaveIntClear = TM4C_I2C_SlaveIntClear};

static I2C_Config_t Driver_I2C1_Cfg;
extern TM4C_I2C_DRIVER Driver_I2C1;
TM4C_I2C_DRIVER Driver_I2C1 = {
    .pBase = (TM4C_I2C_REGS_T *)I2C1_BASE,
    .Id = {.VNum = INT_I2C1, .IntNum = INT_I2C1 - 16},
    .DrvCfg = &Driver_I2C1_Cfg,
    .Initialize = TM4C_I2C_Initialize,
    .IsInitialized = TM4C_I2C_IsInitialized,
    .SetConfig = TM4C_I2C_SetConfig,
    .MasterGetStatus = TM4C_I2C_MasterGetStatus,
    .SlaveGetStatus = TM4C_I2C_SlaveGetStatus,
    .MasterWrite = TM4C_I2C_MasterWrite,
    .MasterRead = TM4C_I2C_MasterRead,
    .MasterRunCmdLst = TM4C_I2C_MasterRunCmdLst,
    .SlaveWrite = TM4C_I2C_SlaveWrite,
    .SlaveRead = TM4C_I2C_SlaveRead,
    .IntRegister = TM4C_I2C_IntRegister,
    .IntUnregister = TM4C_I2C_IntUnregister,
    .MasterIntEnable = TM4C_I2C_MasterIntEnable,
    .MasterIntDisable = TM4C_I2C_MasterIntDisable,
    .SlaveIntEnable = TM4C_I2C_SlaveIntEnable,
    .SlaveIntDisable = TM4C_I2C_SlaveIntDisable,
    .MasterIntClear = TM4C_I2C_MasterIntClear,
    .SlaveIntClear = TM4C_I2C_SlaveIntClear};

static I2C_Config_t Driver_I2C2_Cfg;
extern TM4C_I2C_DRIVER Driver_I2C2;
TM4C_I2C_DRIVER Driver_I2C2 = {
    .pBase = (TM4C_I2C_REGS_T *)I2C2_BASE,
    .Id = {.VNum = INT_I2C2, .IntNum = INT_I2C2 - 16},
    .DrvCfg = &Driver_I2C2_Cfg,
    .Initialize = TM4C_I2C_Initialize,
    .IsInitialized = TM4C_I2C_IsInitialized,
    .SetConfig = TM4C_I2C_SetConfig,
    .MasterGetStatus = TM4C_I2C_MasterGetStatus,
    .SlaveGetStatus = TM4C_I2C_SlaveGetStatus,
    .MasterWrite = TM4C_I2C_MasterWrite,
    .MasterRead = TM4C_I2C_MasterRead,
    .MasterRunCmdLst = TM4C_I2C_MasterRunCmdLst,
    .SlaveWrite = TM4C_I2C_SlaveWrite,
    .SlaveRead = TM4C_I2C_SlaveRead,
    .IntRegister = TM4C_I2C_IntRegister,
    .IntUnregister = TM4C_I2C_IntUnregister,
    .MasterIntEnable = TM4C_I2C_MasterIntEnable,
    .MasterIntDisable = TM4C_I2C_MasterIntDisable,
    .SlaveIntEnable = TM4C_I2C_SlaveIntEnable,
    .SlaveIntDisable = TM4C_I2C_SlaveIntDisable,
    .MasterIntClear = TM4C_I2C_MasterIntClear,
    .SlaveIntClear = TM4C_I2C_SlaveIntClear};

static I2C_Config_t Driver_I2C3_Cfg;
extern TM4C_I2C_DRIVER Driver_I2C3;
TM4C_I2C_DRIVER Driver_I2C3 = {
    .pBase = (TM4C_I2C_REGS_T *)I2C3_BASE,
    .Id = {.VNum = INT_I2C3, .IntNum = INT_I2C3 - 16},
    .DrvCfg = &Driver_I2C3_Cfg,
    .Initialize = TM4C_I2C_Initialize,
    .IsInitialized = TM4C_I2C_IsInitialized,
    .SetConfig = TM4C_I2C_SetConfig,
    .MasterGetStatus = TM4C_I2C_MasterGetStatus,
    .SlaveGetStatus = TM4C_I2C_SlaveGetStatus,
    .MasterWrite = TM4C_I2C_MasterWrite,
    .MasterRead = TM4C_I2C_MasterRead,
    .MasterRunCmdLst = TM4C_I2C_MasterRunCmdLst,
    .SlaveWrite = TM4C_I2C_SlaveWrite,
    .SlaveRead = TM4C_I2C_SlaveRead,
    .IntRegister = TM4C_I2C_IntRegister,
    .IntUnregister = TM4C_I2C_IntUnregister,
    .MasterIntEnable = TM4C_I2C_MasterIntEnable,
    .MasterIntDisable = TM4C_I2C_MasterIntDisable,
    .SlaveIntEnable = TM4C_I2C_SlaveIntEnable,
    .SlaveIntDisable = TM4C_I2C_SlaveIntDisable,
    .MasterIntClear = TM4C_I2C_MasterIntClear,
    .SlaveIntClear = TM4C_I2C_SlaveIntClear};

/******************************************************************************************/
