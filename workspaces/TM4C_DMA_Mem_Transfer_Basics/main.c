#include <stdbool.h>
#include <stdint.h>

#include "driverlib/sysctl.h"
#include "inc/tm4c123gh6pm.h"
#include "include/Driver_UDMA.h"

// uDMA Control Base
#pragma DATA_ALIGN(ui8DescTbl, 1024)
static uint8_t ui8DescTbl[1024];

volatile uint16_t ui16SrcTbl[512];
volatile uint16_t ui16DesTbl[512];

void uDMASWHandler(void);
void uDMAErrHandler(void);

void TM4C_UDMA_MspInit(void)
{
  // 1. Open clock gating to uDMA
  SYSCTL_RCGCDMA_R |= SYSCTL_RCGCDMA_R0;
}

void UDMA_SetConfig(UDMA_Config_t *cfg)
{
  cfg->ChNum = UDMA_CHANNEL_SW;

  // Attribute phase
  cfg->DescTblBase = (void *)ui8DescTbl;
  cfg->Attr = UDMA_ATTR_BURST_SET;

  // Set descriptor table phase
  cfg->DesInc = UDMA_INC_16;
  cfg->DesSize = UDMA_SIZE_16;
  cfg->SrcInc = UDMA_INC_16;
  cfg->SrcSize = UDMA_SIZE_16;
  cfg->XFerMode = UDMA_MODE_AUTO;
  cfg->pSrcAddr = (void *)ui16SrcTbl;
  cfg->pDesAddr = (void *)ui16DesTbl;
  cfg->xFerSize = 256;
  cfg->IsrHandler = &uDMASWHandler;
  cfg->ErrIsrHandler = &uDMAErrHandler;
}

/**
 * main.c
 */
int main(void)
{
  uint32_t ui32Loop;
  // 0. Fill data to source and destination table
  for (ui32Loop = 0; ui32Loop < 512; ui32Loop++)
  {
    ui16SrcTbl[ui32Loop] = ui32Loop;
    ui16DesTbl[ui32Loop] = 0;
  }

  TM4C_UDMA_MspInit();

  UDMA_Config_t cfg;
  UDMA_SetConfig(&cfg);

  // 2. Set uDMA control base, enable uDMA controller
  // 3. Configure uDMA attributes
  Driver_UDMA.Initialize(&Driver_UDMA, &cfg);

  // 4. Configure Control Structure (set descriptor table, see page 601)
  Driver_UDMA.ChDescTblSet(&Driver_UDMA, &cfg);

  // 5. uDMA interrupt enable
  Driver_UDMA.IntRegister(&Driver_UDMA, &cfg);

  // 6. Start Transfer
  Driver_UDMA.ChEnable(&Driver_UDMA, &cfg);
  Driver_UDMA.ChSWRequest(&Driver_UDMA, &cfg);

  //  simpleUartPrintf(UART0_REGS, "Start transfer %d bytes from 0x%x to 0x%x\n", 512, &ui16SrcTbl, &ui16DesTbl);

  while (1)
  {
  }

  return 0;
}

void uDMASWHandler(void)
{
  uint32_t ui32Loop;
  // Clear interrupt
  Driver_UDMA.IntClear(&Driver_UDMA, Driver_UDMA.IntStatusGet(&Driver_UDMA));

  // Check if data was transfered to destination
  for (ui32Loop = 0; ui32Loop < 513; ui32Loop++)
  {
  }
}

void uDMAErrHandler(void)
{
  uint32_t ui32ErrStt;
  ui32ErrStt = Driver_UDMA.pBase->DMAERRCLR.val;

  if (ui32ErrStt)
  {
    Driver_UDMA.pBase->DMAERRCLR.val = ui32ErrStt;
  }

  // Clear interrupt
  Driver_UDMA.IntClear(&Driver_UDMA, Driver_UDMA.IntStatusGet(&Driver_UDMA));
}
