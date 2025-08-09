#include <stdbool.h>
#include <stdint.h>

// Required files for compilation
#include "include/Driver_Interrupt.h"

#include "inc/hw_memmap.h"
#include "include/Driver_GPIO.h"

#define PINS_IS_AVAILABLE(pins)                                                \
  (((self->pBase->GPIODEN.val & pins) & (self->pBase->GPIODIR.val & pins)) ==  \
   pins)

void TM4C_GPIO_Config_Init(GPIO_Config_t *cfg) {
  cfg->Direction = GPIO_OUTPUT;
  cfg->IsrHandler = &IntDefaultHandler;
  cfg->IntType = INT_EDGE_FALLING;
  cfg->PinType = GPIO_STD;
  cfg->AltFunc = 0x0;
  cfg->EnTriggerDMA = 0;
  cfg->EnInt = 0;
  cfg->DriveStrength = GPIO_2mA;
  cfg->Pins = 0x0;
}

#pragma WEAK(TM4C_GPIO_MspInit)
void TM4C_GPIO_MspInit(GPIO_Config_t *cfg) {}

void TM4C_GPIO_Config(TM4C_DRIVER_GPIO *self, GPIO_Config_t *cfg) {
  self->SetDirection(self, cfg);
  self->SetStrength(self, cfg);
  self->SetPinType(self, cfg);

  if (cfg->EnAltFunc) {
    self->SetPinAltType(self, cfg);
  }

  if (cfg->EnInt) {
    self->IntConfig(self, cfg);
    self->IntEnable(self, cfg);
    self->IntRegister(self, cfg->IsrHandler);
  } else {
    self->IntDisable(self, cfg);
    self->IntUnregister(self);
  }
}

void TM4C_GPIO_Initialize(TM4C_DRIVER_GPIO *self, GPIO_Config_t *cfg) {
  cfg->pBase = self->pBase;
  cfg->vNum = self->vNum;

  TM4C_GPIO_MspInit(cfg);
  TM4C_GPIO_Config(self, cfg);
}

void TM4C_GPIO_SetDirection(TM4C_DRIVER_GPIO *self, GPIO_Config_t *cfg) {
  self->pBase->GPIODIR.val = (cfg->Direction == GPIO_OUTPUT)
                                 ? (self->pBase->GPIODIR.val | cfg->Pins)
                                 : (self->pBase->GPIODIR.val & ~cfg->Pins);
}

void TM4C_GPIO_SetStrength(TM4C_DRIVER_GPIO *self, GPIO_Config_t *cfg) {
  self->pBase->GPIODR2R.val = (cfg->DriveStrength & 1)
                                  ? (self->pBase->GPIODR2R.val | cfg->Pins)
                                  : (self->pBase->GPIODR2R.val & ~cfg->Pins);
  self->pBase->GPIODR4R.val = (cfg->DriveStrength & 2)
                                  ? (self->pBase->GPIODR4R.val | cfg->Pins)
                                  : (self->pBase->GPIODR4R.val & ~cfg->Pins);
  self->pBase->GPIODR8R.val = (cfg->DriveStrength & 4)
                                  ? (self->pBase->GPIODR8R.val | cfg->Pins)
                                  : (self->pBase->GPIODR8R.val & ~cfg->Pins);
}

void TM4C_GPIO_SetPinType(TM4C_DRIVER_GPIO *self, GPIO_Config_t *cfg) {
  self->pBase->GPIOODR.val = (cfg->PinType & 1)
                                 ? (self->pBase->GPIOODR.val | cfg->Pins)
                                 : (self->pBase->GPIOODR.val & ~cfg->Pins);
  self->pBase->GPIOPUR.val = (cfg->PinType & 2)
                                 ? (self->pBase->GPIOPUR.val | cfg->Pins)
                                 : (self->pBase->GPIOPUR.val & ~cfg->Pins);
  self->pBase->GPIOPDR.val = (cfg->PinType & 4)
                                 ? (self->pBase->GPIOPDR.val | cfg->Pins)
                                 : (self->pBase->GPIOPDR.val & ~cfg->Pins);
  self->pBase->GPIODEN.val = (cfg->PinType & 8)
                                 ? (self->pBase->GPIODEN.val | cfg->Pins)
                                 : (self->pBase->GPIODEN.val & ~cfg->Pins);

  self->pBase->GPIOAMSEL.val = (cfg->PinType == GPIO_ANALOG)
                                   ? (self->pBase->GPIOAMSEL.val | cfg->Pins)
                                   : (self->pBase->GPIOAMSEL.val & ~cfg->Pins);
}

void TM4C_GPIO_SetOutput(TM4C_DRIVER_GPIO *self, uint8_t pins, uint8_t val) {
  if (PINS_IS_AVAILABLE(pins))
    self->pBase->GPIODATA.val = (self->pBase->GPIODATA.val & ~pins) | val;
}

uint32_t TM4C_GPIO_GetInput(TM4C_DRIVER_GPIO *self, uint8_t pins) {
  if (self->pBase->GPIODEN.val & pins)
    return (self->pBase->GPIODATA.val & pins);

  return 0;
}

void TM4C_GPIO_SetPinAltType(TM4C_DRIVER_GPIO *self, GPIO_Config_t *cfg) {
  uint8_t pinSet;
  uint8_t i;
  self->pBase->GPIOAFSEL.val =
      (self->pBase->GPIOAFSEL.val & ~cfg->Pins) | cfg->Pins;
  for (i = 0; i < 8; i++) {
    pinSet = cfg->Pins & (1 << i);
    if (pinSet)
      self->pBase->GPIOPCTL.val =
          (self->pBase->GPIOPCTL.val & ~(0xF << (i * 4))) |
          (cfg->AltFunc << (i * 4));
  }
}

void TM4C_GPIO_IntConfig(TM4C_DRIVER_GPIO *self, GPIO_Config_t *cfg) {
  self->pBase->GPIOIS.val = (cfg->IntType & 1)
                                ? (self->pBase->GPIOIS.val | cfg->Pins)
                                : (self->pBase->GPIOIS.val & ~cfg->Pins);
  self->pBase->GPIOIBE.val = (cfg->IntType & 2)
                                 ? (self->pBase->GPIOIBE.val | cfg->Pins)
                                 : (self->pBase->GPIOIBE.val & ~cfg->Pins);
  self->pBase->GPIOIEV.val = (cfg->IntType & 4)
                                 ? (self->pBase->GPIOIEV.val | cfg->Pins)
                                 : (self->pBase->GPIOIEV.val & ~cfg->Pins);
}

void TM4C_GPIO_IntEnable(TM4C_DRIVER_GPIO *self, GPIO_Config_t *cfg) {
  uint8_t intMsk = cfg->Pins & cfg->EnInt;
  self->pBase->GPIOIM.val = (self->pBase->GPIOIM.val & ~intMsk) | intMsk;
}

void TM4C_GPIO_IntDisable(TM4C_DRIVER_GPIO *self, GPIO_Config_t *cfg) {
  uint8_t intMsk = cfg->Pins & cfg->EnInt;
  self->pBase->GPIOIM.val = self->pBase->GPIOIM.val & ~intMsk;
}

void TM4C_GPIO_IntRegister(TM4C_DRIVER_GPIO *self, void (*handler)(void)) {
  Driver_Interrupt.IntRegister(self->vNum, handler);
}

void TM4C_GPIO_IntUnregister(TM4C_DRIVER_GPIO *self) {
  Driver_Interrupt.IntUnregister(self->vNum);
}

uint32_t TM4C_GPIO_GetIntStatus(TM4C_DRIVER_GPIO *self, uint32_t ui32IntMsk) {
  return (self->pBase->GPIOMIS.val & ui32IntMsk);
}

void TM4C_GPIO_IntClear(TM4C_DRIVER_GPIO *self, uint32_t ui32IntMsk) {
  self->pBase->GPIOICR.val |= ui32IntMsk;
}

extern TM4C_DRIVER_GPIO Driver_GPIO_A;
TM4C_DRIVER_GPIO Driver_GPIO_A = {(TM4C_GPIO_REGS_T *)GPIO_PORTA_BASE,
                                  INT_GPIOA,
                                  TM4C_GPIO_Initialize,
                                  TM4C_GPIO_SetDirection,
                                  TM4C_GPIO_SetStrength,
                                  TM4C_GPIO_SetPinType,
                                  TM4C_GPIO_SetOutput,
                                  TM4C_GPIO_GetInput,
                                  TM4C_GPIO_SetPinAltType,
                                  TM4C_GPIO_IntConfig,
                                  TM4C_GPIO_IntEnable,
                                  TM4C_GPIO_IntDisable,
                                  TM4C_GPIO_IntRegister,
                                  TM4C_GPIO_IntUnregister,
                                  TM4C_GPIO_GetIntStatus,
                                  TM4C_GPIO_IntClear};

extern TM4C_DRIVER_GPIO Driver_GPIO_B;
TM4C_DRIVER_GPIO Driver_GPIO_B = {(TM4C_GPIO_REGS_T *)GPIO_PORTB_BASE,
                                  INT_GPIOB,
                                  TM4C_GPIO_Initialize,
                                  TM4C_GPIO_SetDirection,
                                  TM4C_GPIO_SetStrength,
                                  TM4C_GPIO_SetPinType,
                                  TM4C_GPIO_SetOutput,
                                  TM4C_GPIO_GetInput,
                                  TM4C_GPIO_SetPinAltType,
                                  TM4C_GPIO_IntConfig,
                                  TM4C_GPIO_IntEnable,
                                  TM4C_GPIO_IntDisable,
                                  TM4C_GPIO_IntRegister,
                                  TM4C_GPIO_IntUnregister,
                                  TM4C_GPIO_GetIntStatus,
                                  TM4C_GPIO_IntClear};

extern TM4C_DRIVER_GPIO Driver_GPIO_C;
TM4C_DRIVER_GPIO Driver_GPIO_C = {(TM4C_GPIO_REGS_T *)GPIO_PORTC_BASE,
                                  INT_GPIOC,
                                  TM4C_GPIO_Initialize,
                                  TM4C_GPIO_SetDirection,
                                  TM4C_GPIO_SetStrength,
                                  TM4C_GPIO_SetPinType,
                                  TM4C_GPIO_SetOutput,
                                  TM4C_GPIO_GetInput,
                                  TM4C_GPIO_SetPinAltType,
                                  TM4C_GPIO_IntConfig,
                                  TM4C_GPIO_IntEnable,
                                  TM4C_GPIO_IntDisable,
                                  TM4C_GPIO_IntRegister,
                                  TM4C_GPIO_IntUnregister,
                                  TM4C_GPIO_GetIntStatus,
                                  TM4C_GPIO_IntClear};

extern TM4C_DRIVER_GPIO Driver_GPIO_D;
TM4C_DRIVER_GPIO Driver_GPIO_D = {(TM4C_GPIO_REGS_T *)GPIO_PORTD_BASE,
                                  INT_GPIOD,
                                  TM4C_GPIO_Initialize,
                                  TM4C_GPIO_SetDirection,
                                  TM4C_GPIO_SetStrength,
                                  TM4C_GPIO_SetPinType,
                                  TM4C_GPIO_SetOutput,
                                  TM4C_GPIO_GetInput,
                                  TM4C_GPIO_SetPinAltType,
                                  TM4C_GPIO_IntConfig,
                                  TM4C_GPIO_IntEnable,
                                  TM4C_GPIO_IntDisable,
                                  TM4C_GPIO_IntRegister,
                                  TM4C_GPIO_IntUnregister,
                                  TM4C_GPIO_GetIntStatus,
                                  TM4C_GPIO_IntClear};

extern TM4C_DRIVER_GPIO Driver_GPIO_E;
TM4C_DRIVER_GPIO Driver_GPIO_E = {(TM4C_GPIO_REGS_T *)GPIO_PORTE_BASE,
                                  INT_GPIOE,
                                  TM4C_GPIO_Initialize,
                                  TM4C_GPIO_SetDirection,
                                  TM4C_GPIO_SetStrength,
                                  TM4C_GPIO_SetPinType,
                                  TM4C_GPIO_SetOutput,
                                  TM4C_GPIO_GetInput,
                                  TM4C_GPIO_SetPinAltType,
                                  TM4C_GPIO_IntConfig,
                                  TM4C_GPIO_IntEnable,
                                  TM4C_GPIO_IntDisable,
                                  TM4C_GPIO_IntRegister,
                                  TM4C_GPIO_IntUnregister,
                                  TM4C_GPIO_GetIntStatus,
                                  TM4C_GPIO_IntClear};

extern TM4C_DRIVER_GPIO Driver_GPIO_F;
TM4C_DRIVER_GPIO Driver_GPIO_F = {(TM4C_GPIO_REGS_T *)GPIO_PORTF_BASE,
                                  INT_GPIOF,
                                  TM4C_GPIO_Initialize,
                                  TM4C_GPIO_SetDirection,
                                  TM4C_GPIO_SetStrength,
                                  TM4C_GPIO_SetPinType,
                                  TM4C_GPIO_SetOutput,
                                  TM4C_GPIO_GetInput,
                                  TM4C_GPIO_SetPinAltType,
                                  TM4C_GPIO_IntConfig,
                                  TM4C_GPIO_IntEnable,
                                  TM4C_GPIO_IntDisable,
                                  TM4C_GPIO_IntRegister,
                                  TM4C_GPIO_IntUnregister,
                                  TM4C_GPIO_GetIntStatus,
                                  TM4C_GPIO_IntClear};
