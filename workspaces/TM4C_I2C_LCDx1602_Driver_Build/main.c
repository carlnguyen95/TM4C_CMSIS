#include "include/Driver_LCD1602_I2C.h"
#include "inc/tm4c123gh6pm.h"
#include "include/Driver_GPIO.h"
#include "include/Driver_I2C.h"
#include "include/Driver_UART.h"

void I2CIntHandler(void);
extern int step;

/*******************************************************************************************
 * Configure functions
 *******************************************************************************************/

void TM4C_I2C_MspInit() {
  SYSCTL_RCGCI2C_R |= I2C0; // I2C0
  SYSCTL_RCGCGPIO_R |= 0x2; // GPIO_B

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
}

void I2C_Configure() {
  I2C_Init_Config_t *cfg;
  I2C_Master_Cmd_t *cmd;
  TM4C_I2C_CreateInitCfg(&cfg);
  TM4C_I2C_PackInitCfg(cfg, I2C_MODE_MASTER, I2C_STD_CLK, 0x3, &I2CIntHandler);
  Driver_I2C0.Initialize(&Driver_I2C0.Id, cfg);
  TM4C_I2C_DelInitCfg(&cfg);
}

void TM4C_UART_MspInit() {
  SYSCTL_RCGCUART_R |= 0x1;
  SYSCTL_RCGCGPIO_R |= 0x1;

  GPIO_Config_t cfg;
  TM4C_GPIO_Config_Init(&cfg);
  cfg.AltFunc = 0x1;
  cfg.EnAltFunc = 0x1;
  cfg.Pins = GPIO_PIN_0 | GPIO_PIN_1;

  Driver_GPIO_A.Initialize(&Driver_GPIO_A, &cfg);
}

void UART_Configure() {
  UART_Config_t cfg;
  TM4C_UART_Config_Init(&cfg);

  Driver_UART0.Initialize(&Driver_UART0, &cfg);
}

/******************************************************************************************/

/**
 * main.c
 */
int main(void) {
  I2C_Configure();
  UART_Configure();

  Driver_LCDx1602_I2C.Initialize(&Driver_LCDx1602_I2C, &Driver_I2C0);
  Driver_LCDx1602_I2C.CursorBlinkOn(&Driver_LCDx1602_I2C);
  Driver_LCDx1602_I2C.SendStr(&Driver_LCDx1602_I2C, "Huan");
  Driver_LCDx1602_I2C.SendStr(&Driver_LCDx1602_I2C, " is me");

  Driver_LCDx1602_I2C.SetCursor(&Driver_LCDx1602_I2C, 0, 1);
  Driver_LCDx1602_I2C.SendStr(&Driver_LCDx1602_I2C, "Hello World");

  while (1) {
  }

  return 0;
}

void I2CIntHandler() {
  Driver_I2C0.MasterIntClear(&Driver_I2C0.Id, 0x3);
  if (Driver_I2C0.pBase->I2CMCS.R.ERROR)
    Driver_UART0.Printf(&Driver_UART0, "ERROR status: 0x%X at step %d\r\n",
                        Driver_I2C0.pBase->I2CMCS.R.ERROR, step);
}
