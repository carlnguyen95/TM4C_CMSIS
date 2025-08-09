/*
 * simpleGPIO.h
 *
 *  Created on: Feb 6, 2025
 *      Author: huannc
 */

#include <stdbool.h>
#include <stdint.h>

#include "inc/hw_memmap.h"
#include "inc/hw_types.h"
#include "inc/tm4c123gh6pm.h"
#include "include/simple_interrupt.h"

#ifndef SIMPLE_DRIVERS_INCLUDE_SIMPLE_GPIO_H_
#define SIMPLE_DRIVERS_INCLUDE_SIMPLE_GPIO_H_

#define PERIPH_BIT_BAND_BASE 0x400FE000
#define PERIPH_BIT_ALIAS_BASE(base) ((base & 0xF0000000) | 0x02000000)

#define PERIPH_WR_BIT(base, addr, bit)                                         \
  HWREG(PERIPH_BIT_ALIAS_BASE(base) + (addr & 0x000FFFFF) * 32 + bit * 4)

#define SYSCTL_RCGCBASE 0x400fe600
#define RCGCGPIO (PERIPH_BIT_BAND_BASE + 0x608)
#define PRGPIO (PERIPH_BIT_BAND_BASE + 0xA08)

#define GPIO_PIN_0 (1 << 0)
#define GPIO_PIN_1 (1 << 1)
#define GPIO_PIN_2 (1 << 2)
#define GPIO_PIN_3 (1 << 3)
#define GPIO_PIN_4 (1 << 4)
#define GPIO_PIN_5 (1 << 5)
#define GPIO_PIN_6 (1 << 6)
#define GPIO_PIN_7 (1 << 7)

#define UART0 0x000000001
#define UART1 0x000000002
#define UART2 0x000000004
#define UART3 0x000000008
#define UART4 0x000000010
#define UART5 0x000000040
#define UART6 0x000000080

typedef struct {
  uint32_t GPIODATA;      // 0x000
  uint8_t dummy0[1020];   // Reserved
  uint32_t GPIODIR;       // 0x400
  uint32_t GPIOIS;        // 0x404
  uint32_t GPIOIBE;       // 0x408
  uint32_t GPIOIEV;       // 0x40C
  uint32_t GPIOIM;        // 0x410
  uint32_t GPIORIS;       // 0x414
  uint32_t GPIOMIS;       // 0x418
  uint32_t GPIOICR;       // 0x41C
  uint32_t GPIOAFSEL;     // 0x420
  uint8_t dummy1[220];    // Reserved
  uint32_t GPIODR2R;      // 0x500
  uint32_t GPIODR4R;      // 0x504
  uint32_t GPIODR8R;      // 0x508
  uint32_t GPIOODR;       // 0x50C
  uint32_t GPIOPUR;       // 0x510
  uint32_t GPIOPDR;       // 0x514
  uint32_t GPIOSLR;       // 0x518
  uint32_t GPIODEN;       // 0x51C
  uint32_t GPIOLOCK;      // 0x520
  uint32_t GPIOCR;        // 0x524
  uint32_t GPIOAMSEL;     // 0x528
  uint32_t GPIOPCTL;      // 0x52C
  uint32_t GPIOADCCTL;    // 0x530
  uint32_t GPIODMACTL;    // 0x534
  uint8_t dummy2[2712];   // Reserved
  uint32_t GPIOPeriphID4; // 0xFD0
  uint32_t GPIOPeriphID5; // 0xFD4
  uint32_t GPIOPeriphID6; // 0xFD8
  uint32_t GPIOPeriphID7; // 0xFDC
  uint32_t GPIOPeriphID0; // 0xFE0
  uint32_t GPIOPeriphID1; // 0xFE4
  uint32_t GPIOPeriphID2; // 0xFE8
  uint32_t GPIOPeriphID3; // 0xFEC
  uint32_t GPIOPCellID0;  // 0xFF0
  uint32_t GPIOPCellID1;  // 0xFF4
  uint32_t GPIOPCellID2;  // 0xFF8
  uint32_t GPIOPCellID3;  // 0xFFC
} cmsis_GPIO_registers_t;

#define GPIO_PORTA_REGS ((cmsis_GPIO_registers_t *)GPIO_PORTA_BASE)
#define GPIO_PORTB_REGS ((cmsis_GPIO_registers_t *)GPIO_PORTB_BASE)
#define GPIO_PORTC_REGS ((cmsis_GPIO_registers_t *)GPIO_PORTC_BASE)
#define GPIO_PORTD_REGS ((cmsis_GPIO_registers_t *)GPIO_PORTD_BASE)
#define GPIO_PORTE_REGS ((cmsis_GPIO_registers_t *)GPIO_PORTE_BASE)
#define GPIO_PORTF_REGS ((cmsis_GPIO_registers_t *)GPIO_PORTF_BASE)

typedef enum {
  GPIO_PORT_A = 0x0,
  GPIO_PORT_B = 0x1,
  GPIO_PORT_C = 0x2,
  GPIO_PORT_D = 0x3,
  GPIO_PORT_E = 0x4,
  GPIO_PORT_F = 0x5
} gpio_port_t;

typedef enum { GPIO_INPUT = 0x0, GPIO_OUTPUT } gpio_dir_t;

typedef enum {
  GPIO_2mA = 0x1,
  GPIO_4mA = 0x2,
  GPIO_6mA = 0x3,
  GPIO_8mA = 0x4,
  GPIO_10mA = 0x5,
  GPIO_12mA = 0x6
} gpio_strength_t;

typedef enum {
  GPIO_STD = 0x8,
  GPIO_OD = 0x9,
  GPIO_STD_WPU = 0xA,
  GPIO_STD_WPD = 0xC,
  GPIO_ANALOG = 0x0,
} gpio_type_t;

extern uint32_t simpleGPIOGetVectorNum(uint32_t portBase);
extern void simpleGPIOInit(gpio_port_t port);
extern void simpleGPIOSetDir(cmsis_GPIO_registers_t *portRegs,
                             gpio_dir_t pinDir, uint8_t pins);
extern void simpleGPIOSetStrength(cmsis_GPIO_registers_t *portRegs,
                                  gpio_strength_t pinStrength, uint8_t pins);
extern void simpleGPIOSetType(cmsis_GPIO_registers_t *portRegs,
                              gpio_type_t pinType, uint8_t pins);
extern void simpleGPIOPinWrite(cmsis_GPIO_registers_t *portRegs, uint32_t pins,
                               uint32_t value);
extern void simpleGPIOSetPinAlternateType(cmsis_GPIO_registers_t *portRegs,
                                          uint8_t pin, uint32_t altFunc);

// Interrupt functions

extern void simpleGPIOIntInit(cmsis_GPIO_registers_t *portRegs,
                              interrupt_trigger_type_t triggerType,
                              uint8_t pins);
extern void simpleGPIOIntEnable(cmsis_GPIO_registers_t *portRegs,
                                uint32_t intMsk);
extern void simpleGPIOIntRegister(uint32_t ui32VNum, void (*handler)(void));

#endif /* SIMPLE_DRIVERS_INCLUDE_SIMPLE_GPIO_H_ */
