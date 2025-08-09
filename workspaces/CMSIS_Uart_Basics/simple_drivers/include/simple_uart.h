/*
 * simple_uart.h
 *
 *  Created on: Feb 7, 2025
 *      Author: huannc
 */
#ifndef SIMPLE_DRIVERS_INCLUDE_SIMPLE_UART_H_
#define SIMPLE_DRIVERS_INCLUDE_SIMPLE_UART_H_

#include <stdbool.h>
#include <stdint.h>

#include "inc/hw_memmap.h"
#include "inc/tm4c123gh6pm.h"
#include "include/simple_gpio.h"
#include "include/simple_interrupt.h"

typedef struct
{
  uint32_t UARTDR;        // 0x000
  uint32_t UARTRSR_ECR;   // 0x004
  uint8_t dummy0[16];     // Reserved
  uint32_t UARTFR;        // 0x018
  uint8_t dummy1[4];      // Reserved
  uint32_t UARTILPR;      // 0x020
  uint32_t UARTIBRD;      // 0x024
  uint32_t UARTFBRD;      // 0x028
  uint32_t UARTLCRH;      // 0x02C
  uint32_t UARTCTL;       // 0x030
  uint32_t UARTIFLS;      // 0x034
  uint32_t UARTIM;        // 0x038
  uint32_t UARTRIS;       // 0x03C
  uint32_t UARTMIS;       // 0x040
  uint32_t UARTICR;       // 0x044
  uint32_t UARTDMACTL;    // 0x048
  uint8_t dummy2[88];     // Reserved
  uint32_t UART9BITADDR;  // 0x0A4
  uint32_t UART9BITAMASK; // 0x0A8
  uint8_t dummy3[3860];   // Reserved
  uint32_t UARTPP;        // 0xFC0
  uint8_t dummy4[4];      // Reserved
  uint32_t UARTCC;        // 0xFC8
  uint8_t dummy5[4];      // Reserved
  uint32_t UARTPeriphID4; // 0xFD0
  uint32_t UARTPeriphID5; // 0xFD4
  uint32_t UARTPeriphID6; // 0xFD8
  uint32_t UARTPeriphID7; // 0xFDC
  uint32_t UARTPeriphID0; // 0xFE0
  uint32_t UARTPeriphID1; // 0xFE4
  uint32_t UARTPeriphID2; // 0xFE8
  uint32_t UARTPeriphID3; // 0xFEC
  uint32_t UARTPCellID0;  // 0xFF0
  uint32_t UARTPCellID1;  // 0xFF4
  uint32_t UARTPCellID2;  // 0xFF8
  uint32_t UARTPCellID3;  // 0xFFC
} cmsis_UART_registers_t;

#define UART0_REGS ((cmsis_UART_registers_t *)UART0_BASE)
#define UART1_REGS ((cmsis_UART_registers_t *)UART1_BASE)
#define UART2_REGS ((cmsis_UART_registers_t *)UART2_BASE)
#define UART3_REGS ((cmsis_UART_registers_t *)UART3_BASE)
#define UART4_REGS ((cmsis_UART_registers_t *)UART4_BASE)
#define UART5_REGS ((cmsis_UART_registers_t *)UART5_BASE)
#define UART6_REGS ((cmsis_UART_registers_t *)UART6_BASE)
#define UART7_REGS ((cmsis_UART_registers_t *)UART7_BASE)

extern uint32_t simpleUartGetVectorNum(uint32_t ui32UartBase);
extern void simpleUartInit(cmsis_UART_registers_t *portRegs, uint32_t uartClk, uint32_t baudRate, uint32_t uartLCRHConfig);
extern void simpleUartIntRegister(uint32_t ui32UartBase, void (*handler)(void));
extern void simpleUartIntEnable(cmsis_UART_registers_t *portRegs, uint32_t intMsk);
extern void simpleUartIntDisable(cmsis_UART_registers_t *portRegs, uint32_t intMsk);
extern bool simpleUartIntGetStatus(cmsis_UART_registers_t *portRegs, uint32_t intType);
extern void simpleUartIntClear(cmsis_UART_registers_t *portRegs, uint32_t intTypes);

extern void simpleUartPutChar(cmsis_UART_registers_t *portRegs, const unsigned char data);
extern void simpleUartSendStr(cmsis_UART_registers_t *portRegs, const unsigned char *str);

#endif /* SIMPLE_DRIVERS_INCLUDE_SIMPLE_UART_H_ */
