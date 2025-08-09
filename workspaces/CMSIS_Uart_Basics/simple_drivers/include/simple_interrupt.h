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

typedef enum
{
  INT_EDGE_FALLING = 0x0,
  INT_EDGE_RISING = 0x4,
  INT_EDGE_BOTH = 0x2,
  INT_LEVEL_LOW = 0x1,
  INT_LEVEL_HIGH = 0x5
} interrupt_trigger_type_t;

extern void simpleInterruptEnable(uint32_t ui32IntNum, uint8_t priority);
extern void simpleInterruptDisable(uint32_t ui32IntNum);
extern void simpleInterruptRegister(uint32_t ui32VectorNum, void (*handler)(void));

#endif /* SIMPLE_DRIVERS_INCLUDE_SIMPLE_INTERRUPT_H_ */
