#pragma once
#include <stdint.h>

#include "include/Driver_Common.h"
#include "include/Driver_Interrupt.h"

int step;

typedef struct _TM4C_SYSTICK_DRIVER TM4C_SYSTICK_DRIVER;
struct _TM4C_SYSTICK_DRIVER {
  TM4C_Peripherals_REGS_T *pBase;
  int_port_t Id;

  tm4c_err_t (*Enable)(TM4C_SYSTICK_DRIVER *self);
  tm4c_err_t (*Disable)(TM4C_SYSTICK_DRIVER *self);
  tm4c_err_t (*IntRegister)(TM4C_SYSTICK_DRIVER *self, void (*handler)(void));
  tm4c_err_t (*IntUnregister)(TM4C_SYSTICK_DRIVER *self);
  tm4c_err_t (*IntEnable)(TM4C_SYSTICK_DRIVER *self);
  tm4c_err_t (*IntDisable)(TM4C_SYSTICK_DRIVER *self);
  tm4c_err_t (*SetPeriod)(TM4C_SYSTICK_DRIVER *self, uint32_t period,
                          time_unit_t unit);
  uint32_t (*GetPeriod)(TM4C_SYSTICK_DRIVER *self);
  uint32_t (*GetCurrentValue)(TM4C_SYSTICK_DRIVER *self);
  tm4c_err_t (*Delay)(TM4C_SYSTICK_DRIVER *self, uint32_t period,
                      time_unit_t unit);
};

extern TM4C_SYSTICK_DRIVER Driver_SysTick;
