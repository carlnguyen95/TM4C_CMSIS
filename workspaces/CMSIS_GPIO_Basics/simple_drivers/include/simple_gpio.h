/*
 * simpleGPIO.h
 *
 *  Created on: Feb 6, 2025
 *      Author: huannc
 */

#include <stdint.h>
#include <stdbool.h>

#include "driverlib/gpio.h"
#include "inc/hw_memmap.h"
#include "inc/hw_types.h"

#ifndef SIMPLE_DRIVERS_INCLUDE_SIMPLE_GPIO_H_
#define SIMPLE_DRIVERS_INCLUDE_SIMPLE_GPIO_H_

#define PERIPH_BIT_BAND_BASE 0x400FE000
#define PERIPH_BIT_ALIAS_BASE(base) ((base & 0xF0000000) | 0x02000000)

#define PERIPH_WR_BIT(base, addr, bit) \
  HWREG(PERIPH_BIT_ALIAS_BASE(base) + (addr & 0x000FFFFF) * 32 + bit * 4)

#define SYSCTL_RCGCBASE 0x400fe600
#define RCGCGPIO (PERIPH_BIT_BAND_BASE + 0x608)
#define PRGPIO (PERIPH_BIT_BAND_BASE + 0xA08)

#define GPIODATA(port_base) (port_base + 0x000)
#define GPIODIR(port_base) (port_base + 0x400)
#define GPIOIS(port_base) (port_base + 0x404)
#define GPIOIBE(port_base) (port_base + 0x408)
#define GPIOIEV(port_base) (port_base + 0x40C)
#define GPIOIM(port_base) (port_base + 0x410)
#define GPIORIS(port_base) (port_base + 0x414)
#define GPIOMIS(port_base) (port_base + 0x418)
#define GPIOICR(port_base) (port_base + 0x41C)
#define GPIOAFSEL(port_base) (port_base + 0x420)
#define GPIODR2R(port_base) (port_base + 0x500)
#define GPIODR4R(port_base) (port_base + 0x504)
#define GPIODR8R(port_base) (port_base + 0x508)
#define GPIOODR(port_base) (port_base + 0x50C)
#define GPIOPUR(port_base) (port_base + 0x510)
#define GPIOPDR(port_base) (port_base + 0x514)
#define GPIOSLR(port_base) (port_base + 0x518)
#define GPIODEN(port_base) (port_base + 0x51C)
#define GPIOLOCK(port_base) (port_base + 0x520)
#define GPIOCR(port_base) (port_base + 0x524)
#define GPIOAMSEL(port_base) (port_base + 0x528)
#define GPIOPCTL(port_base) (port_base + 0x52C)
#define GPIOADCCTL(port_base) (port_base + 0x530)
#define GPIODMACTL(port_base) (port_base + 0x534)
#define GPIOPeriphID4(port_base) (port_base + 0xFD0)
#define GPIOPeriphID5(port_base) (port_base + 0xFD4)
#define GPIOPeriphID6(port_base) (port_base + 0xFD8)
#define GPIOPeriphID7(port_base) (port_base + 0xFDC)
#define GPIOPeriphID0(port_base) (port_base + 0xFE0)
#define GPIOPeriphID1(port_base) (port_base + 0xFE4)
#define GPIOPeriphID2(port_base) (port_base + 0xFE8)
#define GPIOPeriphID3(port_base) (port_base + 0xFEC)

typedef struct
{
  uint32_t dummy1[255];
  uint32_t GPIODATA; // Start from 3FC since masking address [9:2] to be
                     // written, those bits need to be 1 (page 662)
  uint32_t GPIODIR;
  uint32_t GPIOIS;
  uint32_t GPIOIBE;
  uint32_t GPIOIEV;
  uint32_t GPIOIM;
  uint32_t GPIORIS;
  uint32_t GPIOMIS;
  uint32_t GPIOICR;
  uint32_t GPIOAFSEL;
  uint32_t dummy2[55];
  uint32_t GPIODR2R;
  uint32_t GPIODR4R;
  uint32_t GPIODR8R;
  uint32_t GPIOODR;
  uint32_t GPIOPUR;
  uint32_t GPIOPDR;
  uint32_t GPIOSLR;
  uint32_t GPIODEN;
  uint32_t GPIOLOCK;
  uint32_t GPIOCR;
  uint32_t GPIOAMSEL;
  uint32_t GPIOPCTL;
  uint32_t GPIOADCCTL;
  uint32_t GPIODMACTL;
  uint32_t dummy3[678];
  uint32_t GPIOPeriphID4;
  uint32_t GPIOPeriphID5;
  uint32_t GPIOPeriphID6;
  uint32_t GPIOPeriphID7;
  uint32_t GPIOPeriphID0;
  uint32_t GPIOPeriphID1;
  uint32_t GPIOPeriphID2;
  uint32_t GPIOPeriphID3;
  uint32_t GPIOPCellD0;
  uint32_t GPIOPCellD1;
  uint32_t GPIOPCellD2;
  uint32_t GPIOPCellD3;
} gpio_registers_t;

#define GPIO_PORTA_REGS ((gpio_registers_t *)GPIO_PORTA_BASE)
#define GPIO_PORTB_REGS ((gpio_registers_t *)GPIO_PORTB_BASE)
#define GPIO_PORTC_REGS ((gpio_registers_t *)GPIO_PORTC_BASE)
#define GPIO_PORTD_REGS ((gpio_registers_t *)GPIO_PORTD_BASE)
#define GPIO_PORTE_REGS ((gpio_registers_t *)GPIO_PORTE_BASE)
#define GPIO_PORTF_REGS ((gpio_registers_t *)GPIO_PORTF_BASE)

typedef enum
{
  GPIO_PORT_A = 0x0,
  GPIO_PORT_B = 0x1,
  GPIO_PORT_C = 0x2,
  GPIO_PORT_D = 0x3,
  GPIO_PORT_E = 0x4,
  GPIO_PORT_F = 0x5
} gpio_port_t;

typedef enum
{
  GPIO_INPUT = 0x0,
  GPIO_OUTPUT
} gpio_dir_t;

typedef enum
{
  GPIO_2mA = 0x1,
  GPIO_4mA = 0x2,
  GPIO_6mA = 0x3,
  GPIO_8mA = 0x4,
  GPIO_10mA = 0x5,
  GPIO_12mA = 0x6
} gpio_strength_t;

typedef enum
{
  GPIO_STD = 0x8,
  GPIO_OD = 0x9,
  GPIO_STD_WPU = 0xA,
  GPIO_STD_WPD = 0xC,
  GPIO_ANALOG = 0x0,
} gpio_type_t;

extern gpio_registers_t *simpleGPIOGetPortRegs(gpio_port_t port);
extern void simpleGPIOInit(gpio_port_t port);
extern void simpleGPIOSetDir(gpio_registers_t *portRegs, gpio_dir_t pinDir,
                             uint8_t pins);
extern void simpleGPIOSetStrength(gpio_registers_t *portRegs,
                                  gpio_strength_t pinStrength, uint8_t pins);
extern void simpleGPIOSetType(gpio_registers_t *portRegs,
                              gpio_type_t pinType, uint8_t pins);
extern void simpleGPIOPinWrite(gpio_registers_t *portRegs, uint32_t pins,
                               uint32_t value);

#endif /* SIMPLE_DRIVERS_INCLUDE_SIMPLE_GPIO_H_ */
