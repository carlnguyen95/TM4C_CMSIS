/*
 * simpleGPIO.c
 *
 *  Created on: Feb 6, 2025
 *      Author: huannc
 */

#include "include/simple_gpio.h"

const uint32_t ui32GPIOVNums[6] = {INT_GPIOA, INT_GPIOB, INT_GPIOC,
                                   INT_GPIOD, INT_GPIOE, INT_GPIOF};

/**
 * @brief Given a GPIO port base address, returns the vector number for the GPIO
 * port.
 *
 * @param portBase The base address of the GPIO port.
 * @return The vector number for the GPIO port.
 *
 * This function takes a GPIO port base address and translates it to the
 * corresponding vector number.
 *
 * !NOTE: Port E and Port F have different address format
 */
uint32_t simpleGPIOGetVectorNum(uint32_t portBase) {
  uint32_t ui32VIndex = ((portBase & (0xFF << 12)) >> 12) - 0x4;
  ui32VIndex =
      (ui32VIndex == 0x20)
          ? 4
          : ((ui32VIndex == 0x21) ? 5 : ui32VIndex); // Port E and Port F
  return ui32GPIOVNums[ui32VIndex];
}

void simpleGPIOInit(gpio_port_t port) {
  // 1. Enable clock to the port by setting corresponding bit in RCGCGPIO
  // register (page 340)
  PERIPH_WR_BIT(PERIPH_BIT_BAND_BASE, RCGCGPIO, port) = 1;
  // 1++. Check if the peripheral is ready or not by checking PRGPIO
  while (!PERIPH_WR_BIT(PERIPH_BIT_BAND_BASE, PRGPIO, port)) {
  }
}

void simpleGPIOSetDir(cmsis_GPIO_registers_t *portRegs, gpio_dir_t pinDir,
                      uint8_t pins) {
  portRegs->GPIODIR = (pinDir == GPIO_OUTPUT) ? (portRegs->GPIODIR | pins)
                                              : (portRegs->GPIODIR & ~pins);
}

/**
 * @brief Sets the drive strength of the GPIO pins.
 *
 * @param portRegs The base address of the GPIO port register.
 * @param strength The drive strength to set. This is a bit field where each bit
 *                 corresponds to a drive strength as follows:
 *
 *                 - Bit 0: 2mA
 *
 *                 - Bit 1: 4mA
 *
 *                 - Bit 2: 8mA
 * @param pins The bit mask of the pins to set the drive strength for.
 *
 * !NOTE: Can enable combined drive strength at the same time by using OR
 */
void simpleGPIOSetStrength(cmsis_GPIO_registers_t *portRegs,
                           gpio_strength_t strength, uint8_t pins) {
  portRegs->GPIODR2R = (strength & 1) ? (portRegs->GPIODR2R | pins)
                                      : (portRegs->GPIODR2R & ~pins);
  portRegs->GPIODR4R = (strength & 2) ? (portRegs->GPIODR4R | pins)
                                      : (portRegs->GPIODR4R & ~pins);
  portRegs->GPIODR8R = (strength & 4) ? (portRegs->GPIODR8R | pins)
                                      : (portRegs->GPIODR8R & ~pins);
}

/**
 * @brief Sets the type of the GPIO pins.
 *
 * This function sets the type of the GPIO pins according to the given mask.
 * The type of the pin is determined by the lower 3 bits of the given mask.
 * The lower 3 bits are interpreted as follows:
 *
 * - Bit 0: set to 1 to make the pin open drain, set to 0 to make the pin
 *          standard.
 *
 * - Bit 1: set to 1 to enable pull-up, set to 0 to disable pull-up.
 *
 * - Bit 2: set to 1 to enable pull-down, set to 0 to disable pull-down.
 *
 * - Bit 3: set to 1 to enable digital function on that pin
 *
 * @param portRegs The register block of the GPIO module.
 * @param pinType  The type of the GPIO pins.
 * @param pins     The mask of pins to be set.
 */
void simpleGPIOSetType(cmsis_GPIO_registers_t *portRegs, gpio_type_t pinType,
                       uint8_t pins) {
  portRegs->GPIOODR =
      (pinType & 1) ? (portRegs->GPIOODR | pins) : (portRegs->GPIOODR & ~pins);
  portRegs->GPIOPUR =
      (pinType & 2) ? (portRegs->GPIOPUR | pins) : (portRegs->GPIOPUR & ~pins);
  portRegs->GPIOPDR =
      (pinType & 4) ? (portRegs->GPIOPDR | pins) : (portRegs->GPIOPDR & ~pins);
  portRegs->GPIODEN =
      (pinType & 8) ? (portRegs->GPIODEN | pins) : (portRegs->GPIODEN & ~pins);

  portRegs->GPIOAMSEL = (pinType == GPIO_ANALOG)
                            ? (portRegs->GPIOAMSEL | pins)
                            : (portRegs->GPIOAMSEL & ~pins);
}

void simpleGPIOPinWrite(cmsis_GPIO_registers_t *portRegs, uint32_t pins,
                        uint32_t value) {
  portRegs->GPIODATA = (portRegs->GPIODATA & ~pins) | value;
}

/**
 * @brief Set the alternate function of a GPIO pin. Need to set seperate for
 * each pin
 *
 * @param portRegs The pointer to the base address of the GPIO port's registers
 * @param pin The pin GPIO number (0-7)
 * @param altFunc The alternate function number (0-15)
 */
void simpleGPIOSetPinAlternateType(cmsis_GPIO_registers_t *portRegs,
                                   uint8_t pin, uint32_t altFunc) {
  portRegs->GPIOAFSEL |= (1 << pin);
  portRegs->GPIOPCTL =
      (portRegs->GPIOPCTL & ~(0xF << (pin * 4))) | (altFunc << (pin * 4));
}

/**
 * @brief Enables interrupts for a GPIO module.
 *
 * @param portRegs The register block of the GPIO module whose interrupts are
 *                 to be enabled.
 * @param intMsk The mask of interrupts to be enabled.
 *
 * This function sets the bits in the GPIO module's interrupt mask register
 * (GPIO_IM) corresponding to the given mask. It also clears the bits in the
 * interrupt clear register (GPIO_ICR) corresponding to the given mask. Finally,
 * it enables interrupt for the PORT on NIC.
 */
void simpleGPIOIntEnable(cmsis_GPIO_registers_t *portRegs, uint32_t intMsk) {
  portRegs->GPIOIM = (portRegs->GPIOIM | intMsk);
  portRegs->GPIOICR = (portRegs->GPIOICR | intMsk);
  simpleInterruptEnable(simpleGPIOGetVectorNum((uint32_t)portRegs), 3);
}

/**
 * @brief Initializes interrupts for a GPIO module.
 *
 * @param portRegs The register block of the GPIO module whose interrupts are
 *                 to be initialized.
 * @param triggerType The type of interrupt trigger. This is a bit field where
 *                    each bit corresponds to a different trigger type as
 *                    follows:
 *
 *                    - Bit 0: The trigger type for edge-sensitive interrupts.
 *                             If set, the interrupt is triggered by the edge
 *                             If clear, the interrupt is triggered by level.
 *
 *                    - Bit 1: The trigger type for edge-sensitive interrupts.
 *                             If set, the interrupt is triggered on both edges.
 *                             If clear, the interrupt is triggered on either
 *                             the rising or the falling edge, but not both.
 *
 *                    - Bit 2: The trigger type for level-sensitive interrupts.
 *                             If set, the interrupt is triggered on rising edge
 * or high level. If clear, the interrupt is triggered on falling edge or low
 * level.
 *
 * @param pins The mask of pins to be initialized.
 *
 * This function sets the bits in the GPIO module's interrupt sense register
 * (GPIOIS), interrupt both edges register (GPIOIBE), interrupt event register
 * (GPIOIEV), interrupt mask register (GPIOIM), and interrupt clear register
 * (GPIOICR) corresponding to the given mask.
 */
void simpleGPIOIntInit(cmsis_GPIO_registers_t *portRegs,
                       interrupt_trigger_type_t triggerType, uint8_t pins) {
  portRegs->GPIOIS = (triggerType & 1) ? (portRegs->GPIOIS | pins)
                                       : (portRegs->GPIOIS & ~pins);
  portRegs->GPIOIBE = (triggerType & 2) ? (portRegs->GPIOIBE | pins)
                                        : (portRegs->GPIOIBE & ~pins);
  portRegs->GPIOIEV = (triggerType & 4) ? (portRegs->GPIOIEV | pins)
                                        : (portRegs->GPIOIEV & ~pins);
}

/**
 * @brief Registers an interrupt handler for a GPIO module.
 *
 * @param ui32VNum The interrupt vector number for the GPIO module.
 * @param handler The interrupt handler function to be registered.
 *
 * This function registers the given handler for the given interrupt vector
 * number.
 */
void simpleGPIOIntRegister(uint32_t ui32VNum, void (*handler)(void)) {
  return simpleInterruptRegister(ui32VNum, handler);
}
