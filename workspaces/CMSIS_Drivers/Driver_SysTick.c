#include <stdbool.h>
#include <stdint.h>

#include "driverlib/sysctl.h"
#include "inc/hw_memmap.h"

#include "include/Driver_Common.h"
#include "include/Driver_Interrupt.h"
#include "include/Driver_SysTick.h"

static bool tmrDone;

void TM4C_SysTick_CountIntHandler(void) {
  tmrDone = true;
  Driver_SysTick.pBase->SYSTICK.STCTRL.val = 0x0;
}

tm4c_err_t TM4C_SysTick_Enable(TM4C_SYSTICK_DRIVER *self) {
  self->pBase->SYSTICK.STCTRL.CLK_SRC = 0x1; // Using sysclk
  self->pBase->SYSTICK.STCTRL.ENABLE = 0x1;

  return TM4C_OK;
}

tm4c_err_t TM4C_SysTick_Disable(TM4C_SYSTICK_DRIVER *self) {
  self->pBase->SYSTICK.STCTRL.ENABLE = 0x0;

  return TM4C_OK;
}

tm4c_err_t TM4C_SysTick_SetPeriod(TM4C_SYSTICK_DRIVER *self, uint32_t period,
                                  time_unit_t unit) {
  float clkPulse = 1.0 / SysCtlClockGet();
  float count = period / (unit * clkPulse);
  self->pBase->SYSTICK.STRELOAD.val = (uint32_t)count - 1;

  return TM4C_OK;
}

uint32_t TM4C_SysTick_GetPeriod(TM4C_SYSTICK_DRIVER *self) {
  return self->pBase->SYSTICK.STRELOAD.val;
}

uint32_t TM4C_SysTick_GetCurrentValue(TM4C_SYSTICK_DRIVER *self) {
  return self->pBase->SYSTICK.STCURRENT.val;
}

tm4c_err_t TM4C_SysTick_Delay(TM4C_SYSTICK_DRIVER *self, uint32_t period,
                              time_unit_t unit) {
  tmrDone = false;
  self->SetPeriod(self, period, unit);
  self->IntRegister(self, &TM4C_SysTick_CountIntHandler);
  self->IntEnable(self);
  self->Enable(self);
  while (!tmrDone) {
  }
  self->IntDisable(self);
  self->IntUnregister(self);

  return TM4C_OK;
}

tm4c_err_t TM4C_SysTick_IntEnable(TM4C_SYSTICK_DRIVER *self) {
  self->pBase->SYSTICK.STCTRL.INTEN = 0x1;
  Driver_Interrupt.IntEnable(self->Id.VNum, 0);

  return TM4C_OK;
}

tm4c_err_t TM4C_SysTick_IntDisablle(TM4C_SYSTICK_DRIVER *self) {
  self->pBase->SYSTICK.STCTRL.INTEN = 0x0;
  Driver_Interrupt.IntDisable(self->Id.VNum);

  return TM4C_OK;
}

tm4c_err_t TM4C_SysTick_IntRegister(TM4C_SYSTICK_DRIVER *self,
                                    void (*handler)(void)) {
  Driver_Interrupt.IntRegister(self->Id.VNum, handler);

  return TM4C_OK;
}

tm4c_err_t TM4C_SysTick_IntUnregister(TM4C_SYSTICK_DRIVER *self) {
  Driver_Interrupt.IntUnregister(self->Id.VNum);

  return TM4C_OK;
}

extern TM4C_SYSTICK_DRIVER Driver_SysTick;
TM4C_SYSTICK_DRIVER Driver_SysTick = {
    .pBase = (TM4C_Peripherals_REGS_T *)NVIC_BASE,
    .Id = {.VNum = 15, .IntNum = 0},
    .Enable = TM4C_SysTick_Enable,
    .Disable = TM4C_SysTick_Disable,
    .SetPeriod = TM4C_SysTick_SetPeriod,
    .GetPeriod = TM4C_SysTick_GetPeriod,
    .GetCurrentValue = TM4C_SysTick_GetCurrentValue,
    .Delay = TM4C_SysTick_Delay,
    .IntRegister = TM4C_SysTick_IntRegister,
    .IntUnregister = TM4C_SysTick_IntUnregister,
    .IntEnable = TM4C_SysTick_IntEnable,
    .IntDisable = TM4C_SysTick_IntDisablle,
};
