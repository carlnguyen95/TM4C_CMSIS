#include <stdbool.h>
#include <stdint.h>

#include "driverlib/sysctl.h"
#include "inc/tm4c123gh6pm.h"

#include "include/simple_uart.h"
#include "include/simple_udma.h"

void uDMASWHandler(void);
void uDMAErrHandler(void);
void UARTIntHandler(void);

// UART buffer size
#define BUFFER_SIZE 256

// uDMA Control Base
#pragma DATA_ALIGN(ui8DescTbl, 1024)
static uint8_t ui8DescTbl[1024];

// Source and destination buffers
volatile uint8_t ui16SrcTbl[BUFFER_SIZE];
volatile uint8_t ui16DesTbl[BUFFER_SIZE];
static bool doneFlg;

void UARTConfigure()
{
  // Set clock to 20MHz
  SysCtlClockSet(SYSCTL_SYSDIV_10 | SYSCTL_USE_PLL | SYSCTL_XTAL_16MHZ |
                 SYSCTL_OSC_MAIN);
  // 1. Enable clock for UART0 & GPIO_PORT_A
  SYSCTL_RCGCUART_R |= UART0;
  SYSCTL_RCGCGPIO_R |= (1 << GPIO_PORT_A);

  // 2. Set digital type for PIN0 & PIN1
  simpleGPIOSetType(GPIO_PORTA_REGS, GPIO_STD, GPIO_PIN_0 | GPIO_PIN_1);

  // 3. Set alternate type UART for PIN0 & PIN1
  simpleGPIOSetPinAlternateType(GPIO_PORTA_REGS, GPIO_PIN_0 | GPIO_PIN_1, 0x1);

  // 4. Confugure UART0
  simpleUartInit(UART0_REGS, SysCtlClockGet(), 115200,
                 UART_LCRH_WLEN_8 | UART_LCRH_FEN);
  // Enable interrupt for RX only
  simpleUartIntEnable(UART0_REGS, UART_MIS_TXMIS | UART_MIS_RXMIS | UART_MIS_RTMIS);
  simpleUartIntRegister(UART0_REGS, &UARTIntHandler);

  // 5. UART DMA enable
  simpleUartDMAConfig(UART0_REGS,
                      UART_DMACTL_TXDMAE | UART_DMACTL_RXDMAE);
}

/**
 * main.c
 */
int main(void)
{
  uint32_t ui32Loop;
  // 0. Fill data to source and destination table
  for (ui32Loop = 0; ui32Loop < BUFFER_SIZE; ui32Loop++)
  {
    ui16SrcTbl[ui32Loop] = 'A' + ui32Loop;
    ui16DesTbl[ui32Loop] = 0;
  }
  UARTConfigure();

  // 1. Open clock gating to uDMA
  SYSCTL_RCGCDMA_R |= SYSCTL_RCGCDMA_R0;

  // 2. Set uDMA control base, enable uDMA controller
  simpleUDMAInit(ui8DescTbl);

  // 3. Configure uDMA attributes
  simpleUDMAConfigChAttr(UDMA_CHANNEL_UART0TX, UDMA_ATTR_BURST_SET);
  simpleUDMAConfigChAttr(UDMA_CHANNEL_UART0RX, UDMA_ATTR_BURST_SET);

  // 4. Configure Control Structure (set descriptor table, see page 601)
  simpleUDMADescTblSet(UDMA_CHANNEL_UART0TX, (void *)ui16SrcTbl, (void *)UART0_BASE,
                       UDMA_CHCTL_SRCINC_8 | UDMA_CHCTL_SRCSIZE_8 |
                           UDMA_CHCTL_DSTINC_NONE | UDMA_CHCTL_DSTSIZE_8 |
                           UDMA_MODE_BASIC,
                       50);

  // 5. uDMA interrupt enable
  simpleUDMAIntRegister(INT_UDMA, &uDMASWHandler);
  simpleUDMAIntRegister(INT_UDMAERR, &uDMAErrHandler);

  // 6. Start Transfer
  UART0_REGS->UARTCTL |= UART_CTL_EOT; // Only send TXIS when finish transmission
  simpleUDMAChEnable(UDMA_CHANNEL_UART0TX);

  while (1)
  {
  }
  return 0;
}

void uDMASWHandler(void)
{
  uint32_t ui32Loop;
  // Clear interrupt
  simpleUDMAIntClear(simpleUDMAIntStatusGet());

  // Check if data was transfered to destination
  for (ui32Loop = 0; ui32Loop < 513; ui32Loop++)
  {
    if (ui16SrcTbl[ui32Loop] == ui16DesTbl[ui32Loop])
      simpleUartSendStr(UART0_REGS, (unsigned char *)"OK\r\n");
    else
      simpleUartSendStr(UART0_REGS, (unsigned char *)"NG\r\n");
  }
}

void uDMAErrHandler(void)
{
  uint32_t ui32ErrStt;
  ui32ErrStt = UDMA_REGS->DMAERRCLR;

  if (ui32ErrStt)
  {
    UDMA_REGS->DMAERRCLR = ui32ErrStt;
  }

  // Clear interrupt
  simpleUDMAIntClear(simpleUDMAIntStatusGet());
}

void UARTIntHandler(void)
{
  uint32_t ui32Loop;

  descriptor_tbl_t *dbtl = (descriptor_tbl_t *)simpleUDMAChCtrlBaseGet();
  if ((UART0_REGS->UARTMIS & UART_MIS_TXMIS) && ((dbtl[UDMA_CHANNEL_UART0TX].ctrlWord & UDMA_CHCTL_XFERMODE_M) == UDMA_CHCTL_XFERMODE_STOP))
  {
    simpleUartIntClear(UART0_REGS, UART_MIS_TXMIS);
  }

  if (UART0_REGS->UARTMIS & UART_MIS_RXMIS)
  {
    // Request DMA transfer data to destination
    simpleUDMADescTblSet(UDMA_CHANNEL_UART0RX, (void *)UART0_BASE, (void *)ui16DesTbl,
                         UDMA_CHCTL_SRCINC_NONE | UDMA_CHCTL_SRCSIZE_8 |
                             UDMA_CHCTL_DSTINC_8 | UDMA_CHCTL_DSTSIZE_8 |
                             UDMA_MODE_BASIC,
                         sizeof(ui16DesTbl));

    simpleUDMAChEnable(UDMA_CHANNEL_UART0RX);
  }

  // Clear Interrupt
  simpleUartIntClear(UART0_REGS, UART0_REGS->UARTMIS);

}
