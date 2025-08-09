#include <stdint.h>
#include <stdbool.h>

#include "inc/tm4c123gh6pm.h"
#include "include/simple_gpio.h"
#include "include/simple_interrupt.h"

void GPIOPortFIntHandler(void);

/**
 * main.c
 */
int main(void)
{
	simpleGPIOInit(GPIO_PORT_F);

	// 0. Unlock PF0 (see page 650)
	GPIO_PORTF_LOCK_R = 0x4C4F434B;
	GPIO_PORTF_CR_R = 0x01;

	// 1. Set PF0 & PF4 as input
	simpleGPIOSetDir(GPIO_PORTF_REGS, GPIO_INPUT, GPIO_PIN_0 | GPIO_PIN_4);

	// 2. Set PF4 type to pull up
	simpleGPIOSetType(GPIO_PORTF_REGS, GPIO_STD_WPU, GPIO_PIN_0 | GPIO_PIN_4);

	// 3. Set PF2 & PF3 to output
	simpleGPIOSetDir(GPIO_PORTF_REGS, GPIO_OUTPUT, GPIO_PIN_2 | GPIO_PIN_3);

	// 4. Set PF2 & PF3 strength and type
	simpleGPIOSetStrength(GPIO_PORTF_REGS, GPIO_2mA, GPIO_PIN_2 | GPIO_PIN_3);
	simpleGPIOSetType(GPIO_PORTF_REGS, GPIO_STD, GPIO_PIN_2 | GPIO_PIN_3);

	// 5. Setting interrupt for PF0 and PF4
	// 5.1 Set interrupt sense
	// GPIO_PORTF_IS_R &= ~(GPIO_PIN_0 | GPIO_PIN_4);

	// 5.2 Set interrupt only on falling edge
	// GPIO_PORTF_IBE_R &= ~(GPIO_PIN_0 | GPIO_PIN_4);
	// GPIO_PORTF_IEV_R &= ~(GPIO_PIN_0 | GPIO_PIN_4);

	// 5.3 Clear flag and mask on PF0 & PF4
	// GPIO_PORTF_IM_R |= (GPIO_PIN_0 | GPIO_PIN_4);
	// GPIO_PORTF_ICR_R |= (GPIO_PIN_0 | GPIO_PIN_4);
	simpleInterruptInit(GPIO_PORTF_REGS, INT_EDGE_FALLING, GPIO_PIN_0 | GPIO_PIN_4);

	// 5.4 Register interrupt handler
	 simpleInterruptRegister(GPIO_PORT_F, &GPIOPortFIntHandler);

	// 5.5 Interrupt enable for port F interrupt number 30 (see page 105 and 142)
	// NVIC_PRI7_R |= (3 << NVIC_PRI7_INT30_S);
	// NVIC_EN0_R |= (1 << 30);
	simpleInterruptEnable(GPIO_PORT_F, 3);

	while (1)
	{
	}

	return 0;
}

void GPIOPortFIntHandler(void)
{
	// Need to read from offset 3FC (see page 654)
	if (GPIO_PORTF_MIS_R & GPIO_PIN_0)
	{
		if (!(GPIO_PORTF_REGS->GPIODATA & GPIO_PIN_2))
			simpleGPIOPinWrite(GPIO_PORTF_REGS, GPIO_PIN_2, GPIO_PIN_2);
		else
			simpleGPIOPinWrite(GPIO_PORTF_REGS, GPIO_PIN_2, 0x0);
	}
	else if (GPIO_PORTF_MIS_R & GPIO_PIN_4)
	{
		if (!(GPIO_PORTF_REGS->GPIODATA & GPIO_PIN_3))
			simpleGPIOPinWrite(GPIO_PORTF_REGS, GPIO_PIN_3, GPIO_PIN_3);
		else
			simpleGPIOPinWrite(GPIO_PORTF_REGS, GPIO_PIN_3, 0x0);
	}

	// Clear interrupt flag
	GPIO_PORTF_ICR_R |= (GPIO_PIN_0 | GPIO_PIN_4);
}
