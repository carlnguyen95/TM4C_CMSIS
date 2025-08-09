/*
 * simple_interrupt.h
 *
 *  Created on: Feb 7, 2025
 *      Author: huannc
 */

#ifndef SIMPLE_DRIVERS_INCLUDE_SIMPLE_INTERRUPT_H_
#define SIMPLE_DRIVERS_INCLUDE_SIMPLE_INTERRUPT_H_

#include <stdint.h>
#include <stdbool.h>

#include "inc/tm4c123gh6pm.h"
#include "inc/hw_types.h"
#include "inc/hw_memmap.h"
#include "include/simple_gpio.h"

typedef enum
{
  INT_EDGE_FALLING = 0x0,
  INT_EDGE_RISING = 0x4,
  INT_EDGE_BOTH = 0x2,
  INT_LEVEL_LOW = 0x1,
  INT_LEVEL_HIGH = 0x5
} interrupt_trigger_type_t;

extern uint32_t simpleIntGetNumFromPort(gpio_port_t port);
extern void simpleInterruptInit(gpio_registers_t *portRegs, interrupt_trigger_type_t triggerType, uint8_t pins);
extern void simpleInterruptEnable(gpio_port_t port, uint8_t priority);
extern void simpleInterruptRegister(gpio_port_t port, void (*handler)(void));

#endif /* SIMPLE_DRIVERS_INCLUDE_SIMPLE_INTERRUPT_H_ */
