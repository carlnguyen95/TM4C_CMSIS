#include "inc/tm4c123gh6pm.h"
#include "include/Driver_GPIO.h"
#include "include/Driver_SSD1306.h"
#include "include/Driver_UART.h"
#include <stdint.h>

uint8_t batman[] = {
    0b11111111, 0b11111111, 0b11111111, 0b11111111, 0b11111111, 0b10011111,
    0b11111001, 0b11111111, 0b11111110, 0b00111110, 0b01111100, 0b01111111,
    0b11111000, 0b00111100, 0b00111100, 0b00011111, 0b11110000, 0b00011100,
    0b00111000, 0b00001111, 0b11110000, 0b00000000, 0b00000000, 0b00001111,
    0b11100000, 0b00000000, 0b00000000, 0b00000111, 0b11100000, 0b00000000,
    0b00000000, 0b00000111, 0b11110000, 0b00000000, 0b00000000, 0b00001111,
    0b11110000, 0b11000100, 0b00100011, 0b00001111, 0b11111001, 0b11111110,
    0b01111111, 0b10011111, 0b11111100, 0b11111110, 0b01111111, 0b00111111,
    0b11111111, 0b11111111, 0b11111111, 0b11111111};

void I2CIntHandler(void);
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
  UART_Configure();
  I2C_Configure();

  TM4C_SSD1306_DRIVER ssd1306_drv;
  ssd1306_drv = TM4C_SSD1306_CreateDriver(&Driver_I2C0, 0x3C);

  Driver_UART0.Printf(&Driver_UART0, "Initialize SSD1306 addr=0x%X\r\n",
                      ssd1306_drv.Addr);
  ssd1306_drv.Initialize(&ssd1306_drv);
  ssd1306_drv.ClearScreen(&ssd1306_drv);
  ssd1306_drv.DrawBitmaps(&ssd1306_drv, 0, 0, batman, 32, 13);

  while (1) {
  }

  return 0;
}

void I2CIntHandler() {
  Driver_I2C0.MasterIntClear(&Driver_I2C0.Id, 0x3);
  if (Driver_I2C0.pBase->I2CMCS.R.ERROR)
    Driver_UART0.Printf(&Driver_UART0, "ERROR status: 0x%X\r\n",
                        Driver_I2C0.pBase->I2CMCS.R.ERROR);
}
