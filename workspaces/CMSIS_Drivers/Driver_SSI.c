#include "string.h"
#include <stdint.h>
#include <stdlib.h>

#include "include/Driver_Interrupt.h"
#include "include/Driver_SSI.h"

#include "driverlib/sysctl.h"
#include "inc/hw_memmap.h"

#ifdef ccs
#pragma WEAK(TM4C_SSI_MspInit)
void TM4C_SSI_MspInit(void) {}
#else
__weak void TM4C_SSI_MspInit(void) {}
#endif

/*******************************************************************************************
 * PRIVATE STRUCTURES
 *******************************************************************************************/
#pragma pack(1)
struct _tm4c_ssi_dma_cfg_t {
  uint32_t dmaRxEn : 1;
  uint32_t dmaTxEn : 1;
};

#pragma pack(1)
struct _tm4c_ssi_init_cfg_t {
  SSI_MODE_ENUM mode;
  uint32_t bitRate;

  uint8_t clkSrc;
  uint8_t clkDiv; // 2-254

  uint8_t SPH;
  uint8_t SPO;
  uint8_t format;
  uint8_t dataSize;

  uint8_t intMsk;
  void (*handler)(void);
};

#pragma pack(1)
struct _tm4c_ssi_config_t {
  struct _tm4c_ssi_init_cfg_t *Init;
  struct _tm4c_ssi_dma_cfg_t *DmaCfg;
  uint8_t Initialized : 1;
};

/******************************************************************************************/

/*******************************************************************************************
 * PACK CONFIG FUNCTIONS
 *******************************************************************************************/
tm4c_err_t TM4C_SSI_CreateInitConfig(struct _tm4c_ssi_init_cfg_t **cfg) {
  *cfg = (struct _tm4c_ssi_init_cfg_t *)malloc(
      sizeof(struct _tm4c_ssi_init_cfg_t));
  if (*cfg == NULL)
    return TM4C_ERR;
  return TM4C_OK;
}

tm4c_err_t TM4C_SSI_DelInitConfig(struct _tm4c_ssi_init_cfg_t **cfg) {
  free(*cfg);
  return TM4C_OK;
}

tm4c_err_t TM4C_SSI_PackInitConfig(struct _tm4c_ssi_init_cfg_t *cfg,
                                   uint32_t bitRate, SSI_MODE_ENUM mode,
                                   uint8_t clkSrc, uint8_t clkDiv, uint8_t sph,
                                   uint8_t spo, uint8_t format,
                                   uint8_t dataSize, uint8_t dmaTxEn,
                                   uint8_t dmaRxEn, uint8_t intMsk,
                                   void (*handler)(void)) {
  ASSERT(_IS_VALID_SSI_MODES(mode));
  ASSERT(_IS_VALID_SSI_CLKSRC(clkSrc));
  ASSERT(_IS_VALID_SSI_CLKDIV(clkDiv));
  ASSERT(_IS_VALID_SSI_FORMAT(format));
  ASSERT(_IS_VALID_SSI_DSS(dataSize));
  if (mode == SSI_MASTER) {
    ASSERT(_IS_VALID_SSI_MST_BITRATE(bitRate));
  } else {
    ASSERT(_IS_VALID_SSI_SLV_BITRATE(bitRate));
  }

  TM4C_ERR_CHECK(TM4C_SSI_CreateInitConfig(&cfg), TM4C_OK, TM4C_ERR);

  cfg->mode = mode;
  cfg->bitRate = bitRate;
  cfg->clkSrc = clkSrc;
  cfg->clkDiv = clkDiv;
  cfg->SPH = sph & 0x1;
  cfg->SPO = spo & 0x1;
  cfg->format = format;
  cfg->dataSize = dataSize;
  cfg->intMsk = intMsk;
  cfg->handler = handler;

  return TM4C_OK;
}

tm4c_err_t TM4C_SSI_CreateDMAConfig(struct _tm4c_ssi_dma_cfg_t **cfg) {
  *cfg =
      (struct _tm4c_ssi_dma_cfg_t *)malloc(sizeof(struct _tm4c_ssi_dma_cfg_t));
  if (*cfg == NULL)
    return TM4C_ERR;
  return TM4C_OK;
}

tm4c_err_t TM4C_SSI_DelDMAConfig(struct _tm4c_ssi_dma_cfg_t **cfg) {
  free(*cfg);
  return TM4C_OK;
}

tm4c_err_t TM4C_SSI_PackDMAConfig(struct _tm4c_ssi_dma_cfg_t *cfg, uint8_t txEn,
                                  uint8_t rxEn) {
  cfg->dmaRxEn = rxEn & 0x1;
  cfg->dmaTxEn = txEn & 0x1;

  return TM4C_OK;
}

/******************************************************************************************/

/*******************************************************************************************
 * PRIVATE FUNCTIONS
 *******************************************************************************************/

/******************************************************************************************/

/*******************************************************************************************
 * INTERFACE FUNCTIONS
 *******************************************************************************************/
tm4c_err_t TM4C_SSI_Initialize(int_port_t *id, struct _tm4c_ssi_init_cfg_t *cfg,
                               struct _tm4c_ssi_dma_cfg_t *dmaCfg) {
  struct _TM4C_DRIVER_SSI *self = container_of(id, struct _TM4C_DRIVER_SSI, Id);
  TM4C_ERR_CHECK(TM4C_SSI_CreateInitConfig(&self->DrvCfg->Init), TM4C_OK,
                 TM4C_ERR);
  TM4C_ERR_CHECK(TM4C_SSI_CreateDMAConfig(&self->DrvCfg->DmaCfg), TM4C_OK,
                 TM4C_ERR);
  memcpy(self->DrvCfg->Init, cfg, sizeof(struct _tm4c_ssi_init_cfg_t));
  memcpy(self->DrvCfg->DmaCfg, dmaCfg, sizeof(struct _tm4c_ssi_dma_cfg_t));

  TM4C_SSI_MspInit();
  TM4C_ERR_CHECK(self->SetInitConfig(id), TM4C_OK, TM4C_ERR);
  TM4C_ERR_CHECK(self->SetDMAConfig(id), TM4C_OK, TM4C_ERR);

  self->DrvCfg->Initialized = 1;

  return TM4C_OK;
}

tm4c_err_t TM4C_SSI_Uninitialize(int_port_t *id) {
  struct _TM4C_DRIVER_SSI *self = container_of(id, struct _TM4C_DRIVER_SSI, Id);
  TM4C_SSI_DelInitConfig(&self->DrvCfg->Init);
  TM4C_SSI_DelDMAConfig(&self->DrvCfg->DmaCfg);

  self->Disable(id);

  self->DrvCfg->Initialized = 0;
  return TM4C_OK;
}

tm4c_err_t TM4C_SSI_SetInitConfig(int_port_t *id) {
  uint32_t clk;
  struct _TM4C_DRIVER_SSI *self = container_of(id, struct _TM4C_DRIVER_SSI, Id);
  ASSERT(_IS_VALID_MODES(self->DrvCfg->Init->mode));

  // Clear SSE and set master or slave
  self->pBase->SSICR1.SSE = 0;
  self->pBase->SSICR1.MS = self->DrvCfg->Init->mode;
  if (self->DrvCfg->Init->clkSrc == SSI_CLKSRC_SYS) {
    clk = SysCtlClockGet();
  } else {
    clk = PIOSC_CLK;
  }

  // see page 955
  if (self->DrvCfg->Init->mode == SSI_MASTER) {
    TM4C_ERR_CHECK((clk >= 2 * self->DrvCfg->Init->bitRate), 1, TM4C_ERR);
  } else {
    TM4C_ERR_CHECK((clk >= 12 * self->DrvCfg->Init->bitRate), 1, TM4C_ERR);
  }

  /*
   * BR = CLK / CLKDIV * (1 + CLKRATE) -- see page 966
   */
  uint32_t clkRate =
      (clk / (self->DrvCfg->Init->bitRate * self->DrvCfg->Init->clkDiv)) - 1;
  ASSERT(clkRate <= 255);
  self->pBase->SSICPSR.CPSDVSR = self->DrvCfg->Init->clkDiv;
  self->pBase->SSICR0.SCR = clkRate;
  self->pBase->SSICR0.SPH = self->DrvCfg->Init->SPH;
  self->pBase->SSICR0.SPO = self->DrvCfg->Init->SPO;
  self->pBase->SSICR0.FRF = self->DrvCfg->Init->format;
  self->pBase->SSICR0.DSS = self->DrvCfg->Init->dataSize;

  // Enable SSI
  self->pBase->SSICR1.SSE = 1;

  if (self->DrvCfg->Init->intMsk) {
    self->IntRegister(id, self->DrvCfg->Init->handler);
    self->IntEnable(id, self->DrvCfg->Init->intMsk);
  } else {
    self->IntUnregister(id);
    self->IntDisable(id, 0xF);
  }

  return TM4C_OK;
}

tm4c_err_t TM4C_SSI_SetDMAConfig(int_port_t *id) {
  struct _TM4C_DRIVER_SSI *self = container_of(id, struct _TM4C_DRIVER_SSI, Id);
  self->pBase->SSIDMACTL.val =
      (self->DrvCfg->DmaCfg->dmaTxEn << 1) | self->DrvCfg->DmaCfg->dmaRxEn;

  return TM4C_OK;
}

tm4c_err_t TM4C_SSI_Enable(int_port_t *id) {
  struct _TM4C_DRIVER_SSI *self = container_of(id, struct _TM4C_DRIVER_SSI, Id);
  self->pBase->SSICR1.SSE = 1;

  return TM4C_OK;
}

tm4c_err_t TM4C_SSI_Disable(int_port_t *id) {
  struct _TM4C_DRIVER_SSI *self = container_of(id, struct _TM4C_DRIVER_SSI, Id);
  self->pBase->SSICR1.SSE = 0;

  return TM4C_OK;
}

tm4c_err_t TM4C_SSI_Send(int_port_t *id, uint16_t *data, uint32_t xferSize) {
  struct _TM4C_DRIVER_SSI *self = container_of(id, struct _TM4C_DRIVER_SSI, Id);
  uint32_t idx;
  TM4C_ERR_CHECK(_IS_SSI_INITIALIZED(self), 1, TM4C_ERR);

  for (idx = 0; idx < xferSize; idx++) {
    while (!self->pBase->SSISR.TNF) {
    }
    self->pBase->SSIDR.DATA = *(data + idx);
  }

  return TM4C_OK;
}

tm4c_err_t TM4C_SSI_Receive(int_port_t *id, uint16_t *data, uint32_t xferSize) {
  struct _TM4C_DRIVER_SSI *self = container_of(id, struct _TM4C_DRIVER_SSI, Id);
  uint32_t idx;
  TM4C_ERR_CHECK(_IS_SSI_INITIALIZED(self), 1, TM4C_ERR);

  for (idx = 0; idx < xferSize; idx++) {
    while (!self->pBase->SSISR.RNE) {
    }
    *(data + idx) = self->pBase->SSIDR.DATA;
  }

  return TM4C_OK;
}

// TODO: Implement later if needed
uint32_t TM4C_SSI_GetDataCount(int_port_t *id) { return 0; }

uint32_t TM4C_SSI_GetStatus(int_port_t *id) {
  struct _TM4C_DRIVER_SSI *self = container_of(id, struct _TM4C_DRIVER_SSI, Id);
  TM4C_ERR_CHECK(_IS_SSI_INITIALIZED(self), 1, TM4C_ERR);
  return self->pBase->SSISR.val;
}

uint32_t TM4C_SSI_GetStatusBit(int_port_t *id, uint8_t msk) {
  struct _TM4C_DRIVER_SSI *self = container_of(id, struct _TM4C_DRIVER_SSI, Id);
  TM4C_ERR_CHECK(_IS_SSI_INITIALIZED(self), 1, TM4C_ERR);
  return (self->pBase->SSISR.val & msk);
}

tm4c_err_t TM4C_SSI_IntRegister(int_port_t *id, void (*handler)(void)) {
  struct _TM4C_DRIVER_SSI *self = container_of(id, struct _TM4C_DRIVER_SSI, Id);
  Driver_Interrupt.IntRegister(self->Id.VNum, handler);

  return TM4C_OK;
}

tm4c_err_t TM4C_SSI_IntUnregister(int_port_t *id) {
  struct _TM4C_DRIVER_SSI *self = container_of(id, struct _TM4C_DRIVER_SSI, Id);
  Driver_Interrupt.IntUnregister(self->Id.VNum);

  return TM4C_OK;
}

tm4c_err_t TM4C_SSI_IntEnable(int_port_t *id, uint8_t intMsk) {
  struct _TM4C_DRIVER_SSI *self = container_of(id, struct _TM4C_DRIVER_SSI, Id);
  self->pBase->SSIIM.val |= intMsk;
  Driver_Interrupt.IntEnable(self->Id.VNum, 3);

  return TM4C_OK;
}

tm4c_err_t TM4C_SSI_IntDisable(int_port_t *id, uint8_t intMsk) {
  struct _TM4C_DRIVER_SSI *self = container_of(id, struct _TM4C_DRIVER_SSI, Id);
  self->pBase->SSIIM.val &= ~intMsk;
  Driver_Interrupt.IntDisable(self->Id.VNum);

  return TM4C_OK;
}

/******************************************************************************************/

/*******************************************************************************************
 * INSTANCES
 *******************************************************************************************/
static struct _tm4c_ssi_config_t ssi0_cfg;
extern TM4C_DRIVER_SSI Driver_SSI0;
TM4C_DRIVER_SSI Driver_SSI0 = {
    .pBase = (TM4C_SSI_REGS_T *)SSI0_BASE,
    .Id = {.VNum = INT_SSI0, .IntNum = INT_SSI0 - 16},
    .DrvCfg = &ssi0_cfg,
    .Initialize = TM4C_SSI_Initialize,
    .Uninitialize = TM4C_SSI_Uninitialize,
    .Enable = TM4C_SSI_Enable,
    .Disable = TM4C_SSI_Disable,
    .Send = TM4C_SSI_Send,
    .Receive = TM4C_SSI_Receive,
    .GetStatus = TM4C_SSI_GetStatus,
    .GetStatusBit = TM4C_SSI_GetStatusBit,

    .IntRegister = TM4C_SSI_IntRegister,
    .IntUnregister = TM4C_SSI_IntUnregister,
    .IntEnable = TM4C_SSI_IntEnable,
    .IntDisable = TM4C_SSI_IntDisable

};

static struct _tm4c_ssi_config_t ssi1_cfg;
extern TM4C_DRIVER_SSI Driver_SSI1;
TM4C_DRIVER_SSI Driver_SSI1 = {
    .pBase = (TM4C_SSI_REGS_T *)SSI1_BASE,
    .Id = {.VNum = INT_SSI1, .IntNum = INT_SSI1 - 16},
    .DrvCfg = &ssi1_cfg,
    .Initialize = TM4C_SSI_Initialize,
    .Uninitialize = TM4C_SSI_Uninitialize,
    .Enable = TM4C_SSI_Enable,
    .Disable = TM4C_SSI_Disable,
    .Send = TM4C_SSI_Send,
    .Receive = TM4C_SSI_Receive,
    .GetStatus = TM4C_SSI_GetStatus,
    .GetStatusBit = TM4C_SSI_GetStatusBit,

    .IntRegister = TM4C_SSI_IntRegister,
    .IntUnregister = TM4C_SSI_IntUnregister,
    .IntEnable = TM4C_SSI_IntEnable,
    .IntDisable = TM4C_SSI_IntDisable

};

static struct _tm4c_ssi_config_t ssi2_cfg;
extern TM4C_DRIVER_SSI Driver_SSI2;
TM4C_DRIVER_SSI Driver_SSI2 = {
    .pBase = (TM4C_SSI_REGS_T *)SSI2_BASE,
    .Id = {.VNum = INT_SSI2, .IntNum = INT_SSI2 - 16},
    .DrvCfg = &ssi2_cfg,
    .Initialize = TM4C_SSI_Initialize,
    .Uninitialize = TM4C_SSI_Uninitialize,
    .Enable = TM4C_SSI_Enable,
    .Disable = TM4C_SSI_Disable,
    .Send = TM4C_SSI_Send,
    .Receive = TM4C_SSI_Receive,
    .GetStatus = TM4C_SSI_GetStatus,
    .GetStatusBit = TM4C_SSI_GetStatusBit,

    .IntRegister = TM4C_SSI_IntRegister,
    .IntUnregister = TM4C_SSI_IntUnregister,
    .IntEnable = TM4C_SSI_IntEnable,
    .IntDisable = TM4C_SSI_IntDisable

};

static struct _tm4c_ssi_config_t ssi3_cfg;
extern TM4C_DRIVER_SSI Driver_SSI3;
TM4C_DRIVER_SSI Driver_SSI3 = {
    .pBase = (TM4C_SSI_REGS_T *)SSI3_BASE,
    .Id = {.VNum = INT_SSI3, .IntNum = INT_SSI3 - 16},
    .DrvCfg = &ssi3_cfg,
    .Initialize = TM4C_SSI_Initialize,
    .Uninitialize = TM4C_SSI_Uninitialize,
    .Enable = TM4C_SSI_Enable,
    .Disable = TM4C_SSI_Disable,
    .Send = TM4C_SSI_Send,
    .Receive = TM4C_SSI_Receive,
    .GetDataCount = TM4C_SSI_GetDataCount,
    .GetStatus = TM4C_SSI_GetStatus,
    .GetStatusBit = TM4C_SSI_GetStatusBit,

    .IntRegister = TM4C_SSI_IntRegister,
    .IntUnregister = TM4C_SSI_IntUnregister,
    .IntEnable = TM4C_SSI_IntEnable,
    .IntDisable = TM4C_SSI_IntDisable

};
/******************************************************************************************/
