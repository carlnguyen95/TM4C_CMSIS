#include "include/simple_uart.h"

const uint32_t uartIntNums[8] = {INT_UART0, INT_UART1, INT_UART2, INT_UART3, INT_UART4, INT_UART5, INT_UART6, INT_UART7};
uint32_t simpleUartGetVectorNum(uint32_t ui32UartBase)
{
  uint32_t ui32Index = ((ui32UartBase & 0x000FF000) >> 12) - 0xC;
  return uartIntNums[ui32Index];
}

/**
 * @brief Initializes a UART module.
 *
 * @param portRegs A pointer to the registers of the UART module to be initialized.
 * @param uartClk The clock frequency of the UART module, in Hz.
 * @param baudRate The desired baud rate to be set, in bps.
 * @param uartLCRHConfig The configuration of LCRH register
 *                       including parity, world length... (see page 916)
 *
 * This function will set the baud rate, data format, and source clock of the UART
 * module. It will also enable the module. The user is responsible for configuring
 * the GPIO pins for the UART module.
 */
void simpleUartInit(cmsis_UART_registers_t *portRegs, uint32_t uartClk, uint32_t baudRate, uint32_t uartLCRHConfig)
{
  uint32_t brdi;
  float brd, brdf;
  // Disable UART
  portRegs->UARTCTL &= ~UART_CTL_UARTEN;

  // Set baud rate (see page 896)
  brd = (float)uartClk / (16.0 * 115200.0);
  brdi = (uint32_t)brd;
  brdf = (brd - (float)brdi) * 64.0 + 0.5;
  portRegs->UARTIBRD = brdi;
  portRegs->UARTFBRD = (uint32_t)brdf;

  // Set data format & enable FIFO (see page 916)
  portRegs->UARTLCRH = uartLCRHConfig;

  // Set source clock to system clock
  portRegs->UARTCC = UART_CC_CS_SYSCLK;

  // Enable UART
  portRegs->UARTCTL |= UART_CTL_UARTEN;
}

/**
 * @brief Registers an interrupt handler for a UART module.
 *
 * @param ui32UartBase The base address of the UART module whose interrupt handler
 *                     is to be registered.
 * @param handler The interrupt handler function to be registered.
 *
 * This function gets the interrupt vector number for the UART module and
 * registers the given handler for that vector.
 */
void simpleUartIntRegister(uint32_t ui32UartBase, void (*handler)(void))
{
  uint32_t ui32VectorNum;
  ui32VectorNum = simpleUartGetVectorNum(ui32UartBase);
  simpleInterruptRegister(ui32VectorNum, handler);
}

/**
 * @brief Enables interrupts for a UART module.
 *
 * @param portRegs The register block of the UART module whose interrupts are
 *                 to be enabled.
 * @param intMsk The mask of interrupts to be enabled.
 *
 * This function sets the bits in the UART module's interrupt mask register
 * (UART_IM) corresponding to the given mask.
 */
void simpleUartIntEnable(cmsis_UART_registers_t *portRegs, uint32_t intMsk)
{
  uint32_t ui32IntNum = simpleUartGetVectorNum((uint32_t)portRegs) - 16;
  simpleInterruptEnable(ui32IntNum, 3);
  portRegs->UARTIM |= intMsk;
}

/**
 * @brief Disables interrupts for a UART module.
 *
 * @param portRegs The register block of the UART module whose interrupts are
 *                 to be disabled.
 * @param intMsk The mask of interrupts to be disabled.
 *
 * This function clears the bits in the UART module's interrupt mask register
 * (UART_IM) corresponding to the given mask.
 */

void simpleUartIntDisable(cmsis_UART_registers_t *portRegs, uint32_t intMsk)
{
  portRegs->UARTIM &= ~intMsk;
}

/**
 * @brief Returns the status of interrupts for a UART module.
 *
 * @param portRegs The register block of the UART module whose interrupt status
 *                 is to be retrieved.
 * @param intType The type of interrupt whose status is to be retrieved.
 *
 * !NOTE: This function returns only enabled masking interrupts.
 *
 */
bool simpleUartIntGetStatus(cmsis_UART_registers_t *portRegs, uint32_t intType)
{
  return (portRegs->UARTMIS & intType);
}

/**
 * @brief Clears interrupts for a UART module.
 *
 * @param portRegs The register block of the UART module whose interrupts are
 *                 to be cleared.
 * @param intTypes The type of interrupts to be cleared.
 *
 * This function sets the bits in the UART module's interrupt clear register
 * (UART_ICR) corresponding to the given mask.
 */
void simpleUartIntClear(cmsis_UART_registers_t *portRegs, uint32_t intTypes)
{
  portRegs->UARTICR = intTypes;
}

void simpleUartPutChar(cmsis_UART_registers_t *portRegs, const unsigned char data)
{
  while (portRegs->UARTFR & UART_FR_TXFF)
  {
  }
  portRegs->UARTDR = (uint32_t)data;
}

void simpleUartSendStr(cmsis_UART_registers_t *portRegs, const unsigned char *str)
{
  char *p = str;
  while (*p)
  {
    simpleUartPutChar(portRegs, *p++);
  }
}

uint8_t simpleUartGetChar(cmsis_UART_registers_t *portRegs)
{
  while (portRegs->UARTFR & UART_FR_RXFE)
  {
  }
  return portRegs->UARTDR;
}