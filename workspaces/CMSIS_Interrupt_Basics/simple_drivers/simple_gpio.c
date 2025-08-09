/*
 * simpleGPIO.c
 *
 *  Created on: Feb 6, 2025
 *      Author: huannc
 */

#include "include/simple_gpio.h"

gpio_registers_t *simpleGPIOGetPortRegs(gpio_port_t port)
{
    switch (port)
    {
    case GPIO_PORT_A:
        return GPIO_PORTA_REGS;
    case GPIO_PORT_B:
        return GPIO_PORTB_REGS;
    case GPIO_PORT_C:
        return GPIO_PORTC_REGS;
    case GPIO_PORT_D:
        return GPIO_PORTD_REGS;
    case GPIO_PORT_E:
        return GPIO_PORTE_REGS;
    case GPIO_PORT_F:
        return GPIO_PORTF_REGS;
    }
}

void simpleGPIOInit(gpio_port_t port)
{
    // 1. Enable clock to the port by setting corresponding bit in RCGCGPIO
    // register (page 340)
    PERIPH_WR_BIT(PERIPH_BIT_BAND_BASE, RCGCGPIO, port) = 1;
    // 1++. Check if the peripheral is ready or not by checking PRGPIO
    while (!PERIPH_WR_BIT(PERIPH_BIT_BAND_BASE, PRGPIO, port))
    {
    }
}

void simpleGPIOSetDir(gpio_registers_t *portRegs, gpio_dir_t pinDir, uint8_t pins)
{
    portRegs->GPIODIR = (pinDir == GPIO_OUTPUT) ? (portRegs->GPIODIR | pins) : (portRegs->GPIODIR & ~pins);
}

void simpleGPIOSetStrength(gpio_registers_t *portRegs, gpio_strength_t strength, uint8_t pins)
{
    portRegs->GPIODR2R = (strength & 1) ? (portRegs->GPIODR2R | pins) : (portRegs->GPIODR2R & ~pins);
    portRegs->GPIODR4R = (strength & 2) ? (portRegs->GPIODR4R | pins) : (portRegs->GPIODR4R & ~pins);
    portRegs->GPIODR8R = (strength & 4) ? (portRegs->GPIODR8R | pins) : (portRegs->GPIODR8R & ~pins);
}

void simpleGPIOSetType(gpio_registers_t *portRegs, gpio_type_t pinType, uint8_t pins)
{
    portRegs->GPIOODR = (pinType & 1) ? (portRegs->GPIOODR | pins) : (portRegs->GPIOODR & ~pins);
    portRegs->GPIOPUR = (pinType & 2) ? (portRegs->GPIOPUR | pins) : (portRegs->GPIOPUR & ~pins);
    portRegs->GPIOPDR = (pinType & 4) ? (portRegs->GPIOPDR | pins) : (portRegs->GPIOPDR & ~pins);
    portRegs->GPIODEN = (pinType & 8) ? (portRegs->GPIODEN | pins) : (portRegs->GPIODEN & ~pins);

    portRegs->GPIOAMSEL = (pinType == GPIO_ANALOG) ? (portRegs->GPIOAMSEL | pins) : (portRegs->GPIOAMSEL & ~pins);
}

void simpleGPIOPinWrite(gpio_registers_t *portRegs, uint32_t pins, uint32_t value)
{
    portRegs->GPIODATA = (portRegs->GPIODATA & ~pins) | value;
}
