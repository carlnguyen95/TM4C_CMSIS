#include <stdarg.h>
#include <stdbool.h>
#include <stdint.h>

#include "driverlib/sysctl.h"
#include "inc/hw_memmap.h"
#include "include/Driver_Interrupt.h"
#include "include/Driver_UART.h"
#include "include/uart_struct.h"

static const char *const g_pcHex = "0123456789abcdef";

#pragma WEAK(TM4C_UART_MspInit)
void TM4C_UART_MspInit() {}

void TM4C_UART_Config_Init(UART_Config_t *cfg) {
  cfg->Init.baudrate = 115200;
  cfg->Init.clk = 20000000; // 20MHz
  cfg->Init.WordLen = UART_WLEN_8BIT;
  cfg->Init.Parity = UART_PARITY_DISABLE;
  cfg->Init.EnableFIFO = 1;
  cfg->Init.Enable2StopBits = 0;
  cfg->Init.EnableInt = 0;
  cfg->Init.clkSrc = UART_CLK_SRC_SYSCLK;
  cfg->Init.ui32IntMsk = 0x0;
  cfg->uDMAConfig = (UART_uDMAConfig_t *)0x0;
  cfg->pBase = (TM4C_UART_REGS_T *)UART0_BASE;
  cfg->vNum = INT_UART0;
  cfg->IsrHandler = &IntDefaultHandler;
  cfg->ErrCode = 0x0;
}

void TM4C_UART_Config(TM4C_DRIVER_UART *self, UART_Config_t *cfg) {
  uint32_t brdi;
  float brd, brdf;

  // Disable UART
  self->pBase->UARTCTL.val &= ~0x1;

  // Set baud rate (see page 896)
  brd = (float)cfg->Init.clk / (16.0 * (float)cfg->Init.baudrate);
  brdi = (uint32_t)brd;
  brdf = (brd - (float)brdi) * 64.0 + 0.5;
  self->pBase->UARTIBRD.DIVINT = brdi;
  self->pBase->UARTFBRD.DIVFRAC = brdf;

  // Set data format & enable FIFO (see page 916)
  self->pBase->UARTLCRH.WLEN = cfg->Init.WordLen;
  self->pBase->UARTLCRH.STP2 = cfg->Init.Enable2StopBits;
  self->pBase->UARTLCRH.FEN = cfg->Init.EnableFIFO;
  self->pBase->UARTLCRH.PEN = cfg->Init.Parity & 0x1;
  self->pBase->UARTLCRH.EPS = cfg->Init.Parity & 0x2;

  // Set source clock to system clock
  self->pBase->UARTCC.CS = cfg->Init.clkSrc;

  // Enable & register interrupt
  if (cfg->Init.EnableInt) {
    self->IntEnable(self, cfg);
    self->IntRegister(self, cfg->IsrHandler);
  } else {
    self->IntDisable(self, cfg); // Disable all interrupts
    self->IntUnregister(self);
  }

  // Enable UART
  self->pBase->UARTCTL.val |= 0x1;
}

/**
 * @brief Initializes a UART module.
 *
 * @param self A pointer to the TM4C_DRIVER_UART containing the UART
 *             registers.
 * @param clk The clock frequency of the UART module, in Hz.
 * @param baudRate The desired baud rate to be set, in bps.
 * @param config The configuration of LCRH register including parity, word
 *               length... (see page 916)
 *
 * This function will set the baud rate, data format, and source clock of the
 * UART module. It will also enable the module. The user is responsible for
 * configuring the GPIO pins for the UART module.
 */
void TM4C_UART_Initialize(TM4C_DRIVER_UART *self, UART_Config_t *cfg) {
  cfg->pBase = self->pBase;
  cfg->vNum = self->vNum;

  TM4C_UART_MspInit();

  // Get real user clock setting
  cfg->Init.clk = SysCtlClockGet();
  TM4C_UART_Config(self, cfg);
}

void TM4C_UART_DMAConfig(TM4C_DRIVER_UART *self, UART_Config_t *cfg) {
  self->pBase->UARTDMACTL.val =
      (self->pBase->UARTDMACTL.val & ~0x7) | (uint32_t)cfg->uDMAConfig;
}

void TM4C_UART_IntRegister(TM4C_DRIVER_UART *self, void (*handler)(void)) {
  Driver_Interrupt.IntRegister(self->vNum, handler);
}

void TM4C_UART_IntUnregister(TM4C_DRIVER_UART *self) {
  Driver_Interrupt.IntUnregister(self->vNum);
}

void TM4C_UART_IntEnable(TM4C_DRIVER_UART *self, UART_Config_t *cfg) {
  Driver_Interrupt.IntEnable(self->vNum, 3);
  self->pBase->UARTIM.val |= cfg->Init.ui32IntMsk;
}

void TM4C_UART_IntDisable(TM4C_DRIVER_UART *self, UART_Config_t *cfg) {
  Driver_Interrupt.IntDisable(self->vNum);
  self->pBase->UARTIM.val &= cfg->Init.ui32IntMsk;
}

uint32_t TM4C_UART_GetIntStatus(TM4C_DRIVER_UART *self, uint32_t ui32IntMsk) {
  return (self->pBase->UARTMIS.val & ui32IntMsk);
}

void TM4C_UART_IntClear(TM4C_DRIVER_UART *self, uint32_t ui32IntMsk) {
  self->pBase->UARTICR.val = ui32IntMsk;
}

void TM4C_UART_PutChar(TM4C_DRIVER_UART *self, const unsigned char data) {
  while (self->pBase->UARTFR.TXFF) {
  }
  self->pBase->UARTDR.val = (uint32_t)data;
}

uint8_t TM4C_UART_GetChar(TM4C_DRIVER_UART *self) {
  while (self->pBase->UARTFR.RXFE) {
  }
  return self->pBase->UARTDR.val;
}

void TM4C_UART_Write(TM4C_DRIVER_UART *self, const char *str) {
  while (*str) {
    TM4C_UART_PutChar(self, *str++);
  }
}

void UARTwrite(const char *pcString, uint32_t ui32len) {
  uint32_t idx;
  for (idx = 0; idx < ui32len; idx++) {
    Driver_UART0.PutChar(&Driver_UART0, pcString[idx]);
  }
}

void TM4C_UART_Vprintf(const char *pcString, va_list vaArgP) {
  uint32_t ui32Idx, ui32Value, ui32Pos, ui32Count, ui32Base, ui32Neg;
  char *pcStr, pcBuf[16], cFill;
  while (*pcString) {
    //
    // Find the first non-% character, or the end of the string.
    //
    for (ui32Idx = 0; (pcString[ui32Idx] != '%') && (pcString[ui32Idx] != '\0');
         ui32Idx++) {
    }

    //
    // Write this portion of the string.
    //
    UARTwrite(pcString, ui32Idx);

    //
    // Skip the portion of the string that was written.
    //
    pcString += ui32Idx;

    //
    // See if the next character is a %.
    //
    if (*pcString == '%') {
      //
      // Skip the %.
      //
      pcString++;

      //
      // Set the digit count to zero, and the fill character to space
      // (in other words, to the defaults).
      //
      ui32Count = 0;
      cFill = ' ';

      //
      // It may be necessary to get back here to process more characters.
      // Goto's aren't pretty, but effective.  I feel extremely dirty for
      // using not one but two of the beasts.
      //
    again:

      //
      // Determine how to handle the next character.
      //
      switch (*pcString++) {
      //
      // Handle the digit characters.
      //
      case '0':
      case '1':
      case '2':
      case '3':
      case '4':
      case '5':
      case '6':
      case '7':
      case '8':
      case '9': {
        //
        // If this is a zero, and it is the first digit, then the
        // fill character is a zero instead of a space.
        //
        if ((pcString[-1] == '0') && (ui32Count == 0)) {
          cFill = '0';
        }

        //
        // Update the digit count.
        //
        ui32Count *= 10;
        ui32Count += pcString[-1] - '0';

        //
        // Get the next character.
        //
        goto again;
      }

      //
      // Handle the %c command.
      //
      case 'c': {
        //
        // Get the value from the varargs.
        //
        ui32Value = va_arg(vaArgP, uint32_t);

        //
        // Print out the character.
        //
        UARTwrite((char *)&ui32Value, 1);

        //
        // This command has been handled.
        //
        break;
      }

      //
      // Handle the %d and %i commands.
      //
      case 'd':
      case 'i': {
        //
        // Get the value from the varargs.
        //
        ui32Value = va_arg(vaArgP, uint32_t);

        //
        // Reset the buffer position.
        //
        ui32Pos = 0;

        //
        // If the value is negative, make it positive and indicate
        // that a minus sign is needed.
        //
        if ((int32_t)ui32Value < 0) {
          //
          // Make the value positive.
          //
          ui32Value = -(int32_t)ui32Value;

          //
          // Indicate that the value is negative.
          //
          ui32Neg = 1;
        } else {
          //
          // Indicate that the value is positive so that a minus
          // sign isn't inserted.
          //
          ui32Neg = 0;
        }

        //
        // Set the base to 10.
        //
        ui32Base = 10;

        //
        // Convert the value to ASCII.
        //
        goto convert;
      }

      //
      // Handle the %s command.
      //
      case 's': {
        //
        // Get the string pointer from the varargs.
        //
        pcStr = va_arg(vaArgP, char *);

        //
        // Determine the length of the string.
        //
        for (ui32Idx = 0; pcStr[ui32Idx] != '\0'; ui32Idx++) {
        }

        //
        // Write the string.
        //
        UARTwrite(pcStr, ui32Idx);

        //
        // Write any required padding spaces
        //
        if (ui32Count > ui32Idx) {
          ui32Count -= ui32Idx;
          while (ui32Count--) {
            UARTwrite(" ", 1);
          }
        }

        //
        // This command has been handled.
        //
        break;
      }

      //
      // Handle the %u command.
      //
      case 'u': {
        //
        // Get the value from the varargs.
        //
        ui32Value = va_arg(vaArgP, uint32_t);

        //
        // Reset the buffer position.
        //
        ui32Pos = 0;

        //
        // Set the base to 10.
        //
        ui32Base = 10;

        //
        // Indicate that the value is positive so that a minus sign
        // isn't inserted.
        //
        ui32Neg = 0;

        //
        // Convert the value to ASCII.
        //
        goto convert;
      }

      //
      // Handle the %x and %X commands.  Note that they are treated
      // identically; in other words, %X will use lower case letters
      // for a-f instead of the upper case letters it should use.  We
      // also alias %p to %x.
      //
      case 'x':
      case 'X':
      case 'p': {
        //
        // Get the value from the varargs.
        //
        ui32Value = va_arg(vaArgP, uint32_t);

        //
        // Reset the buffer position.
        //
        ui32Pos = 0;

        //
        // Set the base to 16.
        //
        ui32Base = 16;

        //
        // Indicate that the value is positive so that a minus sign
        // isn't inserted.
        //
        ui32Neg = 0;

        //
        // Determine the number of digits in the string version of
        // the value.
        //
      convert:
        for (ui32Idx = 1; (((ui32Idx * ui32Base) <= ui32Value) &&
                           (((ui32Idx * ui32Base) / ui32Base) == ui32Idx));
             ui32Idx *= ui32Base, ui32Count--) {
        }

        //
        // If the value is negative, reduce the count of padding
        // characters needed.
        //
        if (ui32Neg) {
          ui32Count--;
        }

        //
        // If the value is negative and the value is padded with
        // zeros, then place the minus sign before the padding.
        //
        if (ui32Neg && (cFill == '0')) {
          //
          // Place the minus sign in the output buffer.
          //
          pcBuf[ui32Pos++] = '-';

          //
          // The minus sign has been placed, so turn off the
          // negative flag.
          //
          ui32Neg = 0;
        }

        //
        // Provide additional padding at the beginning of the
        // string conversion if needed.
        //
        if ((ui32Count > 1) && (ui32Count < 16)) {
          for (ui32Count--; ui32Count; ui32Count--) {
            pcBuf[ui32Pos++] = cFill;
          }
        }

        //
        // If the value is negative, then place the minus sign
        // before the number.
        //
        if (ui32Neg) {
          //
          // Place the minus sign in the output buffer.
          //
          pcBuf[ui32Pos++] = '-';
        }

        //
        // Convert the value into a string.
        //
        for (; ui32Idx; ui32Idx /= ui32Base) {
          pcBuf[ui32Pos++] = g_pcHex[(ui32Value / ui32Idx) % ui32Base];
        }

        //
        // Write the string.
        //
        UARTwrite(pcBuf, ui32Pos);

        //
        // This command has been handled.
        //
        break;
      }

      //
      // Handle the %% command.
      //
      case '%': {
        //
        // Simply write a single %.
        //
        UARTwrite(pcString - 1, 1);

        //
        // This command has been handled.
        //
        break;
      }

      //
      // Handle all other commands.
      //
      default: {
        //
        // Indicate an error.
        //
        UARTwrite("ERROR", 5);

        //
        // This command has been handled.
        //
        break;
      }
      }
    }
  }
}

void TM4C_UART_Printf(TM4C_DRIVER_UART *self, const char *fmt, ...) {
  va_list args;

  va_start(args, fmt);

  TM4C_UART_Vprintf(fmt, args);

  va_end(args);
}

extern TM4C_DRIVER_UART Driver_UART0;
TM4C_DRIVER_UART Driver_UART0 = {(TM4C_UART_REGS_T *)UART0_BASE,
                                 INT_UART0,
                                 TM4C_UART_Initialize,
                                 TM4C_UART_DMAConfig,
                                 TM4C_UART_IntRegister,
                                 TM4C_UART_IntUnregister,
                                 TM4C_UART_IntEnable,
                                 TM4C_UART_IntDisable,
                                 TM4C_UART_GetIntStatus,
                                 TM4C_UART_IntClear,
                                 TM4C_UART_PutChar,
                                 TM4C_UART_GetChar,
                                 TM4C_UART_Write,
                                 TM4C_UART_Printf};

extern TM4C_DRIVER_UART Driver_UART1;
TM4C_DRIVER_UART Driver_UART1 = {(TM4C_UART_REGS_T *)UART1_BASE,
                                 INT_UART1,
                                 TM4C_UART_Initialize,
                                 TM4C_UART_DMAConfig,
                                 TM4C_UART_IntRegister,
                                 TM4C_UART_IntUnregister,
                                 TM4C_UART_IntEnable,
                                 TM4C_UART_IntDisable,
                                 TM4C_UART_GetIntStatus,
                                 TM4C_UART_IntClear,
                                 TM4C_UART_PutChar,
                                 TM4C_UART_GetChar,
                                 TM4C_UART_Write,
                                 TM4C_UART_Printf};

extern TM4C_DRIVER_UART Driver_UART2;
TM4C_DRIVER_UART Driver_UART2 = {(TM4C_UART_REGS_T *)UART2_BASE,
                                 INT_UART2,
                                 TM4C_UART_Initialize,
                                 TM4C_UART_DMAConfig,
                                 TM4C_UART_IntRegister,
                                 TM4C_UART_IntUnregister,
                                 TM4C_UART_IntEnable,
                                 TM4C_UART_IntDisable,
                                 TM4C_UART_GetIntStatus,
                                 TM4C_UART_IntClear,
                                 TM4C_UART_PutChar,
                                 TM4C_UART_GetChar,
                                 TM4C_UART_Write,
                                 TM4C_UART_Printf};

extern TM4C_DRIVER_UART Driver_UART3;
TM4C_DRIVER_UART Driver_UART3 = {(TM4C_UART_REGS_T *)UART3_BASE,
                                 INT_UART3,
                                 TM4C_UART_Initialize,
                                 TM4C_UART_DMAConfig,
                                 TM4C_UART_IntRegister,
                                 TM4C_UART_IntUnregister,
                                 TM4C_UART_IntEnable,
                                 TM4C_UART_IntDisable,
                                 TM4C_UART_GetIntStatus,
                                 TM4C_UART_IntClear,
                                 TM4C_UART_PutChar,
                                 TM4C_UART_GetChar,
                                 TM4C_UART_Write,
                                 TM4C_UART_Printf};

extern TM4C_DRIVER_UART Driver_UART4;
TM4C_DRIVER_UART Driver_UART4 = {(TM4C_UART_REGS_T *)UART4_BASE,
                                 INT_UART4,
                                 TM4C_UART_Initialize,
                                 TM4C_UART_DMAConfig,
                                 TM4C_UART_IntRegister,
                                 TM4C_UART_IntUnregister,
                                 TM4C_UART_IntEnable,
                                 TM4C_UART_IntDisable,
                                 TM4C_UART_GetIntStatus,
                                 TM4C_UART_IntClear,
                                 TM4C_UART_PutChar,
                                 TM4C_UART_GetChar,
                                 TM4C_UART_Write,
                                 TM4C_UART_Printf};

extern TM4C_DRIVER_UART Driver_UART5;
TM4C_DRIVER_UART Driver_UART5 = {(TM4C_UART_REGS_T *)UART5_BASE,
                                 INT_UART5,
                                 TM4C_UART_Initialize,
                                 TM4C_UART_DMAConfig,
                                 TM4C_UART_IntRegister,
                                 TM4C_UART_IntUnregister,
                                 TM4C_UART_IntEnable,
                                 TM4C_UART_IntDisable,
                                 TM4C_UART_GetIntStatus,
                                 TM4C_UART_IntClear,
                                 TM4C_UART_PutChar,
                                 TM4C_UART_GetChar,
                                 TM4C_UART_Write,
                                 TM4C_UART_Printf};

extern TM4C_DRIVER_UART Driver_UART6;
TM4C_DRIVER_UART Driver_UART6 = {(TM4C_UART_REGS_T *)UART6_BASE,
                                 INT_UART6,
                                 TM4C_UART_Initialize,
                                 TM4C_UART_DMAConfig,
                                 TM4C_UART_IntRegister,
                                 TM4C_UART_IntUnregister,
                                 TM4C_UART_IntEnable,
                                 TM4C_UART_IntDisable,
                                 TM4C_UART_GetIntStatus,
                                 TM4C_UART_IntClear,
                                 TM4C_UART_PutChar,
                                 TM4C_UART_GetChar,
                                 TM4C_UART_Write,
                                 TM4C_UART_Printf};

extern TM4C_DRIVER_UART Driver_UART7;
TM4C_DRIVER_UART Driver_UART7 = {(TM4C_UART_REGS_T *)UART7_BASE,
                                 INT_UART7,
                                 TM4C_UART_Initialize,
                                 TM4C_UART_DMAConfig,
                                 TM4C_UART_IntRegister,
                                 TM4C_UART_IntUnregister,
                                 TM4C_UART_IntEnable,
                                 TM4C_UART_IntDisable,
                                 TM4C_UART_GetIntStatus,
                                 TM4C_UART_IntClear,
                                 TM4C_UART_PutChar,
                                 TM4C_UART_GetChar,
                                 TM4C_UART_Write,
                                 TM4C_UART_Printf};
