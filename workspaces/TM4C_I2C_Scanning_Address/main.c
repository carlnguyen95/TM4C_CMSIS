#include <stdbool.h>
#include <stdint.h>
#include <string.h>

#include "inc/tm4c123gh6pm.h"
#include "include/Driver_GPIO.h"
#include "include/Driver_I2C.h"
#include "include/Driver_UART.h"

void I2CIntHandler(void);
uint8_t slvAddr = 0;
bool undetected = false;
bool detected = false;
uint8_t idx;
int g_detectedDevice[128];

/*******************************************************************************************
 * Modules configuration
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
  memset(g_detectedDevice, -1, 128);
  idx = 0;
  UART_Configure();
  I2C_Configure();

  uint8_t data = 'a';
  for (slvAddr = 0; slvAddr < 128; slvAddr++) {
    undetected = false;
    detected = false;
    Driver_UART0.Printf(&Driver_UART0, "Testing address 0x%X...\r\n", slvAddr);
    Driver_I2C0.MasterWrite(&Driver_I2C0.Id, slvAddr, &data, 1);
    Driver_I2C0.MasterRunCmdLst(&Driver_I2C0.Id);
    while (!undetected && !detected) {
    }
  }

  Driver_UART0.Write(&Driver_UART0, "******************************************"
                                    "*************************\r\n");
  idx = 0;
  Driver_UART0.Write(&Driver_UART0, "Detected device on addresses: [");
  while (g_detectedDevice[idx] != -1) {
    Driver_UART0.Printf(&Driver_UART0, "0x%X, ", g_detectedDevice[idx]);
    idx++;
  }
  Driver_UART0.Write(&Driver_UART0, "]\r\n");

  Driver_UART0.Write(&Driver_UART0, "******************************************"
                                    "*************************\r\n");

  while (1) {
  }
  return 0;
}

void I2CIntHandler() {
  Driver_I2C0.MasterIntClear(&Driver_I2C0.Id, 0x3);
  if (Driver_I2C0.pBase->I2CMCS.R.ADRACK) {
    undetected = true;
    Driver_UART0.Printf(&Driver_UART0,
                        "Does not detect device on this address 0x%X\r\n",
                        slvAddr);
  } else {
    detected = true;
    g_detectedDevice[idx++] = slvAddr;
  }
}
