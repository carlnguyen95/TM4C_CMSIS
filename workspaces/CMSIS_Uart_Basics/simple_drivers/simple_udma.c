#include "include/simple_udma.h"

extern void IntDefaultHandler(void);

/**
 * @brief Initializes the uDMA controller.
 *
 * This function enables the uDMA controller and sets the control base address.
 * The control base address must be aligned to 1024.
 *
 * @param ctrlBase The control base address. Must be aligned to 1024.
 *                Also it is the entry to the first descriptor table
 */
void simpleUDMAInit(void *ctrlBase) {
  // Enable uDMA controller (see page 618)
  UDMA_REGS->DMACFG |= UDMA_CFG_MASTEN;

  // Set the control base by set to DMACTLBASE, the base address must be aligned
  // 1024 (see page 619)
  UDMA_REGS->DMACTLBASE = (uint32_t)ctrlBase;
}

void simpleUDMAChCtrlBaseSet(void *tbl) {
  UDMA_REGS->DMACTLBASE = (uint32_t)tbl;
}

void *simpleUDMAChCtrlBaseGet(void) { return (void *)UDMA_REGS->DMACTLBASE; }

void *simpleUDMAAlternateCtrlBaseGet(void) {
  return (void *)UDMA_REGS->DMAALTBASE;
}

void simpleUDMAAsignChannel(uint32_t ui32ChMap) {
  uint32_t ui32ChNum = (ui32ChMap & 0x1F);
  uint32_t ui32MapVal = ((ui32ChMap & 0xF0000) >> 16) << (4 * ui32ChNum % 8);
  uint32_t ui32MapAddr = (uint32_t)(&UDMA_REGS->DMACHMAP0) + 4 * ui32ChNum / 8;
  HWREG(ui32MapAddr) |= ui32MapVal;
}

/**
 * @brief Configure the attributes of the uDMA channel.
 *
 * @param channelNum The channel number. Must be in the range of 0 to 31.
 * @param attr The attributes to set. See the UDMA_ATTR_* constants.
 *
 */
void simpleUDMAConfigChAttr(uint8_t channelNum, udma_attr_t attr) {
  // Set use burst
  uint32_t setVal = (attr & UDMA_ATTR_BURST_SET) << channelNum;
  if (setVal)
    UDMA_REGS->DMAUSEBURSTSET |= setVal;
  else
    UDMA_REGS->DMAUSEBURSTCLR |= setVal;

  // Set priortity
  setVal = ((attr & UDMA_ATTR_PRIO_SET) >> 1) << channelNum;
  if (setVal)
    UDMA_REGS->DMAPRIOSET |= setVal;
  else
    UDMA_REGS->DMAPRIOCLR |= setVal;

  // Set alternate
  setVal = ((attr & UDMA_ATTR_ALT_SEL) >> 2) << channelNum;
  if (setVal)
    UDMA_REGS->DMAALTSET |= setVal;
  else
    UDMA_REGS->DMAALTCLR |= setVal;

  // Set request mask
  setVal = ((attr & UDMA_ATTR_REQ_MSK) >> 3) << channelNum;
  if (setVal)
    UDMA_REGS->DMAREQMASKSET |= setVal;
  else
    UDMA_REGS->DMAREQMASKCLR |= setVal;
}

void simpleUDMAConfigChCtrl(uint8_t channelNum, uint32_t ctrl) {
  descriptor_tbl_t *dtbl = (descriptor_tbl_t *)simpleUDMAChCtrlBaseGet();
  dtbl[channelNum].ctrlWord = (dtbl[channelNum].ctrlWord & ~ctrl) | ctrl;
}

void simpleUDMADescTblSet(uint8_t channelNum, void *pSrcAddr, void *pDesAddr,
                          uint32_t ctrlWord, uint32_t transferSize) {
  uint32_t ui32Inc;
  descriptor_tbl_t *dtbl = (descriptor_tbl_t *)simpleUDMAChCtrlBaseGet();

  ctrlWord |= (transferSize << 4);
  dtbl[channelNum].ctrlWord =
      (dtbl[channelNum].ctrlWord & ~ctrlWord) | ctrlWord;

  // Calculate the end address for source and destiantion
  // If it is not increment mode, the end address is the start address
  ui32Inc = (dtbl[channelNum].ctrlWord & UDMA_CHCTL_SRCINC_M) >> 26;
  if (ui32Inc != 3) // 3 is none increment
  {
    pSrcAddr = (void *)((uint32_t)pSrcAddr + (transferSize << ui32Inc) - 1);
  }
  dtbl[channelNum].srcEndAddr = pSrcAddr;

  ui32Inc = (dtbl[channelNum].ctrlWord & UDMA_CHCTL_SRCINC_M) >> 26;
  if (ui32Inc != 3) // 3 is none increment
  {
    pDesAddr = (void *)((uint32_t)pDesAddr + (transferSize << ui32Inc) - 1);
  }
  dtbl[channelNum].srcEndAddr = pDesAddr;
}

void simpleUDMAChEnable(uint8_t channelNum) {
  UDMA_REGS->DMAENASET |= (1 << channelNum);
}

void simpleUDMAChDisable(uint8_t channelNum) {
  UDMA_REGS->DMAENACLR |= (1 << channelNum);
}

void simpleUDMAChRequest(uint8_t channelNum) {
  UDMA_REGS->DMASWREQ |= (1 << channelNum);
}

void simpleUDMAIntRegister(uint32_t ui32VNum, void (*handler)(void)) {
  simpleInterruptRegister(ui32VNum, handler);
  simpleInterruptEnable(ui32VNum, 0);
}

void simpleUDMAIntUnregister(uint32_t ui32VNum) {
  // TODO Implement later
  // simpleInterruptRegister(ui32VNum, &IntDefaultHandler);
  simpleInterruptDisable(ui32VNum);
}

uint32_t simpleUDMAIntStatusGet(void) { return UDMA_REGS->DMACHIS; }

void simpleUDMAIntClear(uint32_t ui32ChInt) { UDMA_REGS->DMACHIS |= ui32ChInt; }
