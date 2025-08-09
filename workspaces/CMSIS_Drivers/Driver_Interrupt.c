#include <stdint.h>
#include <stdbool.h>

#include "include/Driver_Interrupt.h"
#include "inc/hw_types.h"
#include "inc/hw_memmap.h"

#undef NUM_INTERRUPTS
#define NUM_INTERRUPTS 155

#pragma DATA_SECTION(pRamVTble, ".vtable")
static void (*pRamVTbl[NUM_INTERRUPTS])(void) __attribute__((aligned(1024)));

void IntDefaultHandler(void)
{
  while (1)
  {
  }
}

void TM4C_PERIPH_IntEnable(uint32_t ui32VNum, uint8_t priority)
{
  uint32_t ui32IntNum = ui32VNum - 16;
  uint32_t ui32PriorityAddr = NVIC_BASE + 0x400 + 4 * (ui32IntNum / 4);
  /*
   * 31 30 29 28 27 26 25 24 23 22 21 20 19 18 17 16 15 14 13 12 11 10 9 8 7 6 5 4 3 2 1 0
   *| x  x  x               | x  x  x               | x  x  x             |x x x          |
   * -----------------------------------------------------------------------------------------
   */
  uint32_t ui32PriorityMsk = (priority << ((ui32IntNum % 4) * 8 + 5));
  HWREG(ui32PriorityAddr) = (HWREG(ui32PriorityAddr) & ~ui32PriorityMsk) | ui32PriorityMsk;
  HWREG(NVIC_BASE + 0x100 + 4 * (ui32IntNum / 32)) |= (1 << (ui32IntNum % 32));
}

void TM4C_PERIPH_IntDisable(uint32_t ui32VNum)
{
  // Reset Priority
  uint32_t ui32IntNum = ui32VNum - 16;
  uint32_t ui32PriorityAddr = NVIC_BASE + 0x400 + 4 * (ui32IntNum / 4);
  uint32_t ui32PriorityMsk = (0x7 << ((ui32IntNum % 4) * 8 + 5));
  HWREG(ui32PriorityAddr) = (HWREG(ui32PriorityAddr) & ~ui32PriorityMsk) | ui32PriorityMsk;
  // Disable interrupt
  HWREG(NVIC_BASE + 0x100 + 4 * (ui32IntNum / 32)) &= ~(1 << (ui32IntNum % 32));
}

void TM4C_PERIPH_IntRegister(uint32_t ui32VNum, void (*handler)(void))
{
  uint32_t ui32Loop;

  // Get address of vector table
  uint32_t vTableAddr = Driver_Interrupt.periphRegs->SCB.VTABLE.val;

  // Copy vector table of interrupt to RAM
  if (vTableAddr != (uint32_t)pRamVTbl)
  {
    for (ui32Loop = 0; ui32Loop < NUM_INTERRUPTS; ui32Loop++)
    {
      pRamVTbl[ui32Loop] = (void (*)(void))HWREG(vTableAddr + 4 * ui32Loop);
    }

    // Set NVIC to point to new vector table
    Driver_Interrupt.periphRegs->SCB.VTABLE.val = (uint32_t)pRamVTbl;
  }
  pRamVTbl[ui32VNum] = handler;

  return;
}

void TM4C_PERIPH_IntUnregister(uint32_t ui32VNum)
{
  pRamVTbl[ui32VNum] = &IntDefaultHandler;
}

extern TM4C_DRIVER_INTERRUPT Driver_Interrupt;
TM4C_DRIVER_INTERRUPT Driver_Interrupt = {
    (TM4C_Peripherals_REGS_T *)NVIC_BASE,
    TM4C_PERIPH_IntRegister,
    TM4C_PERIPH_IntUnregister,
    TM4C_PERIPH_IntEnable,
    TM4C_PERIPH_IntDisable};
