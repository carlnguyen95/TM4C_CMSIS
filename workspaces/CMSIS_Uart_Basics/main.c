#include <stdint.h>
#include <stdbool.h>

#include "inc/tm4c123gh6pm.h"
#include "driverlib/sysctl.h"
#include "include/simple_gpio.h"
#include "include/simple_uart.h"

#define UART0 0x01;

void simpleUartIntHandler(void);

/**
 * main.c
 */
int main(void)
{
	// 0. Set system clock to 20MHz
	SysCtlClockSet(SYSCTL_SYSDIV_10 | SYSCTL_USE_PLL | SYSCTL_XTAL_16MHZ | SYSCTL_OSC_MAIN);

	// 1. Enable clock to corresponding UART by using RCGCUART
	SYSCTL_RCGCUART_R |= UART0;

	// 2. Enable clock to corresponding GPIO by using RCGCGPIO
	SYSCTL_RCGCGPIO_R |= (1 << GPIO_PORT_A);

	// 4. Set strength and slew (see page 671 & 683)
	// Slew rate only controled when using 8mA drive strength so no need to set
	simpleGPIOSetStrength(GPIO_PORTA_REGS, GPIO_2mA, GPIO_PIN_0 | GPIO_PIN_1);
	// Degitalise UART pins
	simpleGPIOSetType(GPIO_PORTA_REGS, GPIO_STD, GPIO_PIN_0 | GPIO_PIN_1);

	// 3. Set GPIO AFSEL bits for the appropriate pins (see page 1344)
	// 5.Configure GPIOPCTL register to assign UART signals to corresponding pins
	simpleGPIOSetPinAlternateType(GPIO_PORTA_REGS, 0, 0x1);
	simpleGPIOSetPinAlternateType(GPIO_PORTA_REGS, 1, 0x1);

	// 6. Enable UART interrupt
	simpleUartIntEnable(UART0_REGS, UART_IM_RXIM | UART_IM_TXIM | UART_IM_RTIM);
	simpleUartIntRegister(UART0_BASE, &simpleUartIntHandler);

	// 6. Configure UART
	simpleUartInit(UART0_REGS, SysCtlClockGet(), 115200, UART_LCRH_WLEN_8 | UART_LCRH_FEN);

	simpleUartSendStr(UART0_REGS, "Hello World 123! \r\n");

	while (1)
	{
	}

	return 0;
}

void simpleUartIntHandler(void)
{
	unsigned char rdata;
	// Clear interrupt
	simpleUartIntClear(UART0_REGS, UART0_REGS->UARTMIS);

	while (!(UART0_REGS->UARTFR & UART_FR_RXFE))
	{
		// Read data from RXFIFO
		rdata = UART0_REGS->UARTDR;

		// Send data back to TXFIFO
		UART0_DR_R = rdata;

		// Wait until send finish
		while (UART0_REGS->UARTFR & UART_FR_BUSY)
		{
		}
	}
}
