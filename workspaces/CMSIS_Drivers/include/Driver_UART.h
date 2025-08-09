#ifndef __DRIVER_UART_H__
#define __DRIVER_UART_H__

#include <stdbool.h>
#include <stdint.h>

#include "uart_struct.h"

#define _TM4C_Driver_UART_(n) Driver_UART##n
#define TM4C_Driver_UART(n) _TM4C_Driver_UART_(n)

typedef enum {
  UART_WLEN_5BIT = 0x0U,
  UART_WLEN_6BIT,
  UART_WLEN_7BIT,
  UART_WLEN_8BIT
} UART_WLEN_ENUM;

typedef enum {
  UART_PARITY_DISABLE = 0,
  UART_PARITY_ODD,
  UART_PARIT_EVEN
} UART_PARITY_ENUM;

typedef enum {
  UART_CLK_SRC_SYSCLK = 0x0,
  UART_CLK_SRC_PIOSC = 0x5
} UART_CLK_SRC_ENUM;

typedef struct __UART_InitConfig_t {
  uint32_t baudrate;
  uint32_t clk;

  // UART_LCRH
  UART_WLEN_ENUM WordLen;
  uint8_t EnableFIFO : 1;
  uint8_t Enable2StopBits : 1;
  UART_PARITY_ENUM Parity;

  // UART_CC
  UART_CLK_SRC_ENUM clkSrc;

  uint8_t EnableInt : 1;
  uint32_t ui32IntMsk;
} UART_InitConfig_t;

#pragma pack(1)
typedef struct __UART_uDMAConfig_t {
  uint8_t EnRxDMA : 1;
  uint8_t EnTxDMA : 1;
  uint8_t EnDMAErr : 1;
} UART_uDMAConfig_t;

typedef struct __UART_Config_t {
  TM4C_UART_REGS_T *pBase;
  uint32_t vNum;

  UART_InitConfig_t Init;
  UART_uDMAConfig_t *uDMAConfig;

  // uint8_t *pRxBuffer;
  // uint16_t RxXferSize;
  //
  // uint8_t *pTxBuffer;
  // uint16_t TxXferSize;

  void (*IsrHandler)(void);

  uint32_t ErrCode;

} UART_Config_t;

extern void IntDefaultHandler(void);

typedef struct _TM4C_DRIVER_UART const TM4C_DRIVER_UART;
struct _TM4C_DRIVER_UART {
  TM4C_UART_REGS_T *pBase;

  uint8_t vNum;

  void (*Initialize)(TM4C_DRIVER_UART *self, UART_Config_t *cfg);
  void (*DMAConfig)(TM4C_DRIVER_UART *self, UART_Config_t *cfg);

  void (*IntRegister)(TM4C_DRIVER_UART *self, void (*handler)(void));
  void (*IntUnregister)(TM4C_DRIVER_UART *self);
  void (*IntEnable)(TM4C_DRIVER_UART *self, UART_Config_t *cfg);
  void (*IntDisable)(TM4C_DRIVER_UART *self, UART_Config_t *cfg);
  uint32_t (*GetIntStatus)(TM4C_DRIVER_UART *self, uint32_t ui32IntMsk);
  void (*IntClear)(TM4C_DRIVER_UART *self, uint32_t ui32IntMsk);

  void (*PutChar)(TM4C_DRIVER_UART *self, const unsigned char data);
  uint8_t (*GetChar)(TM4C_DRIVER_UART *self);
  void (*Write)(TM4C_DRIVER_UART *self, const char *str);
  void (*Printf)(TM4C_DRIVER_UART *self, const char *fmt, ...);
};

extern TM4C_DRIVER_UART Driver_UART0;
extern TM4C_DRIVER_UART Driver_UART1;
extern TM4C_DRIVER_UART Driver_UART2;
extern TM4C_DRIVER_UART Driver_UART3;
extern TM4C_DRIVER_UART Driver_UART4;
extern TM4C_DRIVER_UART Driver_UART5;
extern TM4C_DRIVER_UART Driver_UART6;

extern void TM4C_UART_Config_Init(UART_Config_t *cfg);

// Need to add in user application
extern void TM4C_UART_MspInit();

#endif
