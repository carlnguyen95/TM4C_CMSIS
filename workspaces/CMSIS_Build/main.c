#include <stdbool.h>
#include <stdint.h>

#include "driverlib/sysctl.h"
#include "inc/tm4c123gh6pm.h"
#include "include/Driver_GPIO.h"
#include "include/Driver_UART.h"

void UARTIntHandler(void);

void TM4C_UART_MspInit(UART_Config_t *cfg) {
  // Set clock to 20MHz
  SysCtlClockSet(SYSCTL_SYSDIV_10 | SYSCTL_XTAL_16MHZ | SYSCTL_OSC_MAIN);

  // Open clock for GPIO_PORT_A
  SYSCTL_RCGCGPIO_R |= SYSCTL_RCGCGPIO_R0;

  // Open clock for UART0
  SYSCTL_RCGCUART_R |= SYSCTL_RCGCUART_R0;

  // Configure GPIO_PIN_0 & GPIO_PIN_1 as UART
  GPIO_Config_t gpioCfg;
  TM4C_GPIO_Config_Init(&gpioCfg);
  gpioCfg.Pins = GPIO_PIN_0 | GPIO_PIN_1;
  gpioCfg.EnAltFunc = 1;
  gpioCfg.AltFunc = 0x1;


  // 2. Set strength and slew for PIN_0 and PIN_1
  // Degitalise UART pins
  Driver_GPIO_A.SetStrength(&Driver_GPIO_A, &gpioCfg);
  Driver_GPIO_A.SetPinType(&Driver_GPIO_A, &gpioCfg);

  // 3. Set GPIO AFSEL bits for the appropriate pins (see page 1344)
  // 5.Configure GPIOPCTL register to assign UART signals to corresponding pins
  Driver_GPIO_A.SetPinAltType(&Driver_GPIO_A, &gpioCfg);
}

void UARTConfigure() {
  UART_Config_t uartCfg;
  TM4C_UART_Config_Init(&uartCfg);

  uartCfg.Init.EnableInt = 1;
  uartCfg.Init.ui32IntMsk = UART_IM_TXIM | UART_IM_RXIM | UART_IM_RTIM;

  // Configure UART0
  Driver_UART0.Initialize(&Driver_UART0, &uartCfg);
}

/**
 * main.c
 */
int main(void) {
  UARTConfigure();

  Driver_UART0.Write(&Driver_UART0, "Hello World!!!\n");

  while (1) {
  }

  return 0;
}

void UARTIntHandler(void) {
  if (Driver_UART0.GetIntStatus(&Driver_UART0, UART_IM_RTIM)) {
    while (!Driver_UART0.pBase->UARTFR.RXFE) {
      Driver_UART0.PutChar(&Driver_UART0, Driver_UART0.GetChar(&Driver_UART0));
    }
  }

  // Clear interrupt
  Driver_UART0.IntClear(&Driver_UART0, Driver_UART0.pBase->UARTMIS.val);
}
