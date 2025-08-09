#include <stdbool.h>
#include <stdint.h>

#include "include/Driver_Interrupt.h"

#include "inc/hw_memmap.h"
#include "include/Driver_UDMA.h"

__attribute__((weak)) void TM4C_UDMA_MspInit(UDMA_Config_t *cfg) {}

/**
 * @brief Initializes the UDMA configuration structure with default values.
 *
 * This function sets up the UDMA configuration structure with default values,
 * including the base address of the UDMA registers, default interrupt handlers,
 * and default attributes. The descriptor table base and alternate descriptor
 * table base are initialized to null pointers. The channel number is set to
 * software channel.
 *
 * !NOTE: The default configuaration does not guarantee working, it just
 * !initializes the structure
 *
 * @param cfg A pointer to the UDMA_Config_t structure to initialize.
 */
#pragma WEAK(TM4C_UDMA_Config_Init)
void TM4C_UDMA_Config_Init(UDMA_Config_t *cfg) {
  cfg->pBase = (TM4C_UDMA_REGS_T *)UDMA_BASE;
  cfg->DescTblBase = (void *)0x0;
  cfg->AltDescTblBase = (void *)0x0;
  cfg->ChNum = UDMA_CHANNEL_SW;
  cfg->IsrHandler = &IntDefaultHandler;
  cfg->ErrIsrHandler = &IntDefaultHandler;
  cfg->Attr = UDMA_ATTR_NONE;
}

/**
 * @brief Configures the UDMA controller.
 *
 * This function will configure the UDMA channel control table base address
 * and the channel attributes. It will then store the descriptor table base
 * address and the alternate descriptor table base address into the
 * configuration structure.
 *
 * !NOTE: Private function
 *
 * @param self The UDMA controller to configure.
 * @param cfg The configuration to use to configure the UDMA controller.
 */
void TM4C_UDMA_Config(TM4C_DRIVER_UDMA *self, UDMA_Config_t *cfg) {
  self->pBase->DMACFG.val |= 0x1;
  self->ChCtrlBaseSet(self, cfg);
  self->ConfigChAttr(self, cfg);

  // Get info into cfg
  cfg->DescTblBase = (void *)self->ChCtrlBaseGet(self);
  cfg->AltDescTblBase = (void *)self->ChAltCtrlBaseGet(self);
}

/**
 * @brief Initializes the UDMA controller.
 *
 * This function will call the UDMA Msp Init function and then call the UDMA
 * Config function to configure the UDMA controller.
 *
 * The function TM4C_UDMA_MspInit must be redefined in user application to
 * configure UDMA clock and reset at starting
 *
 * @param self The UDMA controller to initialize.
 * @param cfg The configuration for the UDMA controller.
 */
void TM4C_UDMA_Initialize(TM4C_DRIVER_UDMA *self, UDMA_Config_t *cfg) {
  cfg->pBase = self->pBase;
  // TM4C_UDMA_MspInit(cfg);
  TM4C_UDMA_Config(self, cfg);
}

/**
 * @brief Configures channel attributes for the UDMA controller.
 *
 * This function will set the UDMA channel attributes based on the
 * configuration passed in. The attributes are use burst, priority,
 * alternate, and request mask. The attribute must be chosen from UART_ATTR_ENUM
 *
 * @param self The UDMA controller to configure.
 * @param cfg The configuration to use to set the attributes. (Attr)
 */
void TM4C_UDMA_ConfigChAttr(TM4C_DRIVER_UDMA *self, UDMA_Config_t *cfg) {
  // Set use burst
  uint32_t setVal = (cfg->Attr & UDMA_ATTR_BURST_SET) << cfg->ChNum;
  if (setVal)
    self->pBase->DMAUSEBURSTSET.val |= setVal;
  else
    self->pBase->DMAUSEBURSTCLR.val |= (1 << cfg->ChNum);

  // Set priortity
  setVal = ((cfg->Attr & UDMA_ATTR_PRIO_SET) >> 1) << cfg->ChNum;
  if (setVal)
    self->pBase->DMAPRIOSET.val |= setVal;
  else
    self->pBase->DMAPRIOCLR.val |= (1 << cfg->ChNum);

  // Set alternate
  setVal = ((cfg->Attr & UDMA_ATTR_ALT_SEL) >> 2) << cfg->ChNum;
  if (setVal)
    self->pBase->DMAALTSET.val |= setVal;
  else
    self->pBase->DMAALTCLR.val |= (1 << cfg->ChNum);

  // Set request mask
  setVal = ((cfg->Attr & UDMA_ATTR_REQ_MSK) >> 3) << cfg->ChNum;
  if (setVal)
    self->pBase->DMAREQMASKSET.val |= setVal;
  else
    self->pBase->DMAREQMASKCLR.val |= (1 << cfg->ChNum);
}

/**
 * @brief Sets the base address for the UDMA channel control table (descriptor
 * table base).
 *
 * This function sets the base address of the UDMA channel control table
 * to the address specified in the configuration.
 *
 * @param self The UDMA controller to configure.
 * @param cfg The configuration to use to set the base address. (DescTblBase)
 */
void TM4C_UDMA_ChCtrlBaseSet(TM4C_DRIVER_UDMA *self, UDMA_Config_t *cfg) {
  self->pBase->DMACTLBASE.val = (uint32_t)cfg->DescTblBase;
}

void *TM4C_UDMA_ChCtrlBaseGet(TM4C_DRIVER_UDMA *self) {
  return (void *)self->pBase->DMACTLBASE.val;
}

void *TM4C_UDMA_ChAltCtrlBaseGet(TM4C_DRIVER_UDMA *self) {
  return (void *)self->pBase->DMAALTBASE.val;
}

/**
 * @brief Sends a software request to the UDMA channel.
 *
 * This function sends a software request to the UDMA channel to start
 * a transfer. The UDMA channel must be enabled before a software request
 * can be sent. This function should be called before each transfer.
 *
 * @param self The UDMA controller to send the request to.
 * @param cfg The configuration with corresponding channel to use to send the
 * request. (ChNum)
 */
void TM4C_UDMA_ChSWRequest(TM4C_DRIVER_UDMA *self, UDMA_Config_t *cfg) {
  self->pBase->DMASWREQ.val |= (1 << cfg->ChNum);
}

/**
 * @brief Sets the control word in the descriptor table.
 *
 * This function sets the control word in the descriptor table. The control word
 * is composed of the following fields:
 *
 * - Destination increment size [31:30]
 *
 * - Destination size [29:28]
 *
 * - Source increment size [27:26]
 *
 * - Source size [25:24]
 *
 * - Transfer size [13:4]
 *
 * - Transfer mode [2:0]
 *
 * !NOTE: Private function
 *
 * @param descTbl The descriptor table to set the control word in.
 * @param cfg The configuration to use to set the control word.
 */
void TM4C_UDMA_DescTblSetCtrlWord(TM4C_UDMA_DESC_TBL *descTbl,
                                  UDMA_Config_t *cfg) {
  uint32_t ctrlWord = (cfg->DesInc << 30) | (cfg->DesSize << 28) |
                      (cfg->SrcInc << 26) | (cfg->SrcSize << 24) |
                      (cfg->xFerSize << 4) | cfg->XFerMode;
  descTbl->DMACHCTL.val = ctrlWord;
}

/**
 * @brief Sets the source and destination addresses in the descriptor table.
 *
 * This function sets the source and destination addresses in the descriptor
 * table. The source and destination addresses are updated based on the
 * increment sizes specified in the configuration. The source and destination
 * addresses are set to the end address of the transfer.
 *
 * !NOTE: Private function
 *
 * @param descTbl The descriptor table to set the source and destination
 * addresses in.
 * @param cfg The configuration to use to set the source and destination
 * addresses.
 */
void TM4C_UDMA_DescTblSetAddr(TM4C_UDMA_DESC_TBL *descTbl, UDMA_Config_t *cfg) {
  if (cfg->SrcInc != UDMA_INC_NONE) {
    cfg->pSrcAddr = (void *)((uint32_t)cfg->pSrcAddr + cfg->xFerSize - 1);
  }
  if (cfg->DesInc != UDMA_INC_NONE) {
    cfg->pDesAddr = (void *)((uint32_t)cfg->pDesAddr + cfg->xFerSize - 1);
  }

  descTbl->DMASRCENDP.val = (uint32_t)cfg->pSrcAddr;
  descTbl->DMADSTENDP.val = (uint32_t)cfg->pDesAddr;
}

/**
 * @brief Sets the descriptor table for the UDMA channel.
 *
 * This function sets the descriptor table for the UDMA channel. The descriptor
 * table is composed of the source and destination addresses, control word. The
 * source and destination addresses are set to the end address of the transfer.
 *
 * @param self The UDMA controller to set the descriptor table for.
 * @param cfg The configuration to use to set the descriptor table.
 */
void TM4C_UDMA_ChDescTblSet(TM4C_DRIVER_UDMA *self, UDMA_Config_t *cfg) {
  TM4C_UDMA_DESC_TBL *dbtl = self->ChDescTblGet(self, cfg);
  TM4C_UDMA_DescTblSetAddr(dbtl, cfg);
  TM4C_UDMA_DescTblSetCtrlWord(dbtl, cfg);
}

/**
 * @brief Retrieves the descriptor table for the specified UDMA channel.
 *
 * This function returns a pointer to the descriptor table for the specified
 * UDMA channel. The descriptor table contains information about the source
 * and destination addresses, control word, and transfer mode for the channel.
 *
 * @param self The UDMA controller instance.
 * @param cfg The configuration containing the channel number.
 * @return A pointer to the descriptor table for the specified channel.
 */
TM4C_UDMA_DESC_TBL *TM4C_UDMA_ChDescTblGet(TM4C_DRIVER_UDMA *self,
                                           UDMA_Config_t *cfg) {
  return (TM4C_UDMA_DESC_TBL *)(self->pBase->DMACTLBASE.val +
                                cfg->ChNum * sizeof(TM4C_UDMA_DESC_TBL));
}

/**
 * @brief Retrieves the alternate descriptor table for the specified UDMA
 * channel.
 *
 * This function returns a pointer to the alternate descriptor table for the
 * specified UDMA channel. The descriptor table contains information about the
 * source and destination addresses, control word, and transfer mode for the
 * channel.
 *
 * @param self The UDMA controller instance.
 * @param cfg The configuration containing the channel number.
 * @return A pointer to the alternate descriptor table for the specified
 * channel.
 */
TM4C_UDMA_DESC_TBL *TM4C_UDMA_ChAltDescTblGet(TM4C_DRIVER_UDMA *self,
                                              UDMA_Config_t *cfg) {
  return (TM4C_UDMA_DESC_TBL *)(self->pBase->DMAALTBASE.val +
                                cfg->ChNum * sizeof(TM4C_UDMA_DESC_TBL));
}

/**
 * @brief Enables the UDMA channel.
 *
 * This function enables the UDMA channel to start a transfer.
 *
 * @param self The UDMA controller instance.
 * @param cfg The configuration containing the channel number.
 */
void TM4C_UDMA_ChEnable(TM4C_DRIVER_UDMA *self, UDMA_Config_t *cfg) {
  self->pBase->DMAENASET.val |= (1 << cfg->ChNum);
}

/**
 * @brief Disables the UDMA channel.
 *
 * This function disables the UDMA channel, stopping any transfer that may be
 * in progress.
 *
 * @param self The UDMA controller instance.
 * @param cfg The configuration containing the channel number.
 */
void TM4C_UDMA_ChDisable(TM4C_DRIVER_UDMA *self, UDMA_Config_t *cfg) {
  self->pBase->DMAENACLR.val |= (1 << cfg->ChNum);
}

void TM4C_UDMA_IntRegister(TM4C_DRIVER_UDMA *self, UDMA_Config_t *cfg) {
  Driver_Interrupt.IntRegister(self->vNum, cfg->IsrHandler);
  Driver_Interrupt.IntEnable(self->vNum, 0);
}

void TM4C_UDMA_ErrIntRegister(TM4C_DRIVER_UDMA *self, UDMA_Config_t *cfg) {
  Driver_Interrupt.IntRegister(self->vNumErr, cfg->IsrHandler);
  Driver_Interrupt.IntEnable(self->vNumErr, 0);
}

void TM4C_UDMA_IntUnregister(TM4C_DRIVER_UDMA *self) {
  Driver_Interrupt.IntUnregister(self->vNum);
  Driver_Interrupt.IntDisable(self->vNum);
}

void TM4C_UDMA_ErrIntUnregister(TM4C_DRIVER_UDMA *self) {
  Driver_Interrupt.IntUnregister(self->vNumErr);
  Driver_Interrupt.IntDisable(self->vNumErr);
}

uint32_t TM4C_UDMA_IntStatusGet(TM4C_DRIVER_UDMA *self) {
  return self->pBase->DMACHIS.val;
}

void TM4C_UDMA_IntClear(TM4C_DRIVER_UDMA *self, uint32_t ui32IntMsk) {
  self->pBase->DMACHIS.val |= ui32IntMsk;
}

extern TM4C_DRIVER_UDMA Driver_UDMA;
TM4C_DRIVER_UDMA Driver_UDMA = {(TM4C_UDMA_REGS_T *)UDMA_BASE,
                                INT_UDMA,
                                INT_UDMAERR,
                                TM4C_UDMA_Initialize,
                                TM4C_UDMA_ConfigChAttr,
                                TM4C_UDMA_ChCtrlBaseSet,
                                TM4C_UDMA_ChCtrlBaseGet,
                                TM4C_UDMA_ChAltCtrlBaseGet,
                                TM4C_UDMA_ChSWRequest,
                                TM4C_UDMA_ChDescTblSet,
                                TM4C_UDMA_ChDescTblGet,
                                TM4C_UDMA_ChAltDescTblGet,
                                TM4C_UDMA_ChEnable,
                                TM4C_UDMA_ChDisable,
                                TM4C_UDMA_IntRegister,
                                TM4C_UDMA_IntUnregister,
                                TM4C_UDMA_ErrIntRegister,
                                TM4C_UDMA_ErrIntUnregister,
                                TM4C_UDMA_IntStatusGet,
                                TM4C_UDMA_IntClear

};
