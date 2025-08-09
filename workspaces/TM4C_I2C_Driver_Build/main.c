#include <stdbool.h>
#include <stdint.h>

#include "inc/tm4c123gh6pm.h"
#include "include/Driver_GPIO.h"
#include "include/Driver_I2C.h"

// uDMA Control Base
#pragma DATA_ALIGN(ui8DescTbl, 1024)
static uint8_t ui8DescTbl[1024];

volatile uint16_t ui16SrcTbl[512];
volatile uint16_t ui16DesTbl[512];

void I2C1SlaveIntHandler(void);

/*******************************************************************************************
 * Overrided functions
 *******************************************************************************************/
void TM4C_GPIO_MspInit(void) {
  // Open clock for port A and B
  SYSCTL_RCGCGPIO_R |= 0x3;
}

void TM4C_I2C_MspInit(void) {
  // 1. Open clock gating to uDMA
  SYSCTL_RCGCI2C_R |= 0x3; // I2C0-1

  GPIO_Config_t cfg;
  TM4C_GPIO_Config_Init(&cfg);
  // Config GPIO_B to function I2C0
  cfg.EnAltFunc = 1;
  cfg.AltFunc = 0x3;
  cfg.Pins = GPIO_PIN_2 | GPIO_PIN_3;
  Driver_GPIO_B.Initialize(&Driver_GPIO_B, &cfg);
  // Set SDA pin to Open drain
  cfg.Pins = GPIO_PIN_3; // I2C0 - SDA
  cfg.PinType = GPIO_OD;
  Driver_GPIO_B.SetPinType(&Driver_GPIO_B, &cfg);

  // Config GPIO_A to function I2C1
  cfg.Pins = GPIO_PIN_6 | GPIO_PIN_7;
  cfg.PinType = GPIO_STD;
  Driver_GPIO_A.Initialize(&Driver_GPIO_A, &cfg);
  // Set SDA pin to Open drain
  cfg.Pins = GPIO_PIN_7;
  cfg.PinType = GPIO_OD;
  Driver_GPIO_A.SetPinType(&Driver_GPIO_A, &cfg);
}

/******************************************************************************************/

/*******************************************************************************************
 * Peripherals configuration
 *******************************************************************************************/
void I2C_Configure() {
  struct _I2C_Init_Config_t *cfg;
  TM4C_I2C_PackInitCfg(cfg, I2C_MODE_MASTER, I2C_STD_CLK, 0x3,
                       &IntDefaultHandler);
  Driver_I2C0.Initialize(&Driver_I2C0.Id, cfg);
}

void UART_Configure() {}

/******************************************************************************************/

/**
 * main.c
 */
int main(void) {
  uint32_t ui32Loop;
  // 0. Fill data to source and destination table
  for (ui32Loop = 0; ui32Loop < 512; ui32Loop++) {
    ui16SrcTbl[ui32Loop] = ui32Loop;
    ui16DesTbl[ui32Loop] = 0;
  }

  I2C_Configure();

  I2C_Master_Xfer_Config_t *xferCfg;
  struct _I2C_Master_Cmd_t *cmd;
  TM4C_I2C_PackMstXferCfg(xferCfg, I2C_SEND, 0x10, ui16SrcTbl, 100);
  TM4C_I2C_PackCmd(cmd, xferCfg);
  Driver_I2C0.MasterWrite(&Driver_I2C0.Id, cmd);
  TM4C_I2C_PackMstXferCfg(xferCfg, I2C_RECEIVE, 0x10, ui16DesTbl, 100);
  TM4C_I2C_PackCmd(cmd, xferCfg);
  Driver_I2C0.MasterRead(&Driver_I2C0.Id, cmd);
  Driver_I2C0.MasterRunCmdLst(&Driver_I2C0.Id);

  while (1) {
  }

  return 0;
}
