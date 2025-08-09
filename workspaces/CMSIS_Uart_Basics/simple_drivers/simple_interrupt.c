#include "include/simple_interrupt.h"

#undef NUM_INTERRUPTS
#define NUM_INTERRUPTS 155
// Vector table must be 1024 byte aligned since NVIC VTABLE [9:0] is RO
#pragma DATA_ALIGN(g_pfnRamVectors, 1024)
#pragma DATA_SECTION(g_pfnRamVectors, ".vtable")
static void (*g_pfnRamVectors[NUM_INTERRUPTS])(void);

void simpleInterruptEnable(uint32_t ui32IntNum, uint8_t priority)
{
  uint32_t ui32PriorityAddr = NVIC_BASE + 0x400 + 4 * (ui32IntNum / 4);
  /*
   * 31 30 29 28 27 26 25 24 23 22 21 20 19 18 17 16 15 14 13 12 11 10 9 8 7 6 5 4 3 2 1 0
   *| x  x  x               | x  x  x               | x  x  x             |x x x          |
   * -----------------------------------------------------------------------------------------
   */
  uint32_t ui32PriorityMsk = (priority << ((ui32IntNum % 4) * 8 + 5));
  HWREG(ui32PriorityAddr) = (HWREG(ui32PriorityAddr) & ~ui32PriorityMsk) | ui32PriorityMsk;
  HWREG(NVIC_BASE + 0x100) |= (1 << ui32IntNum);
}

void simpleInterruptDisable(uint32_t ui32IntNum)
{
  // Reset Priority
  uint32_t ui32PriorityAddr = NVIC_BASE + 0x400 + 4 * (ui32IntNum / 4);
  uint32_t ui32PriorityMsk = (0x7 << ((ui32IntNum % 4) * 8 + 5));
  HWREG(ui32PriorityAddr) = (HWREG(ui32PriorityAddr) & ~ui32PriorityMsk) | ui32PriorityMsk;
  // Disable interrupt
  HWREG(NVIC_BASE + 0x100) &= ~(1 << ui32IntNum);
}

void simpleInterruptRegister(uint32_t ui32VectorNum, void (*handler)(void))
{
  uint32_t ui32Loop;

  // Get address of vector table
  uint32_t vTableAddr = NVIC_VTABLE_R;

  // Copy vector table of interrupt to RAM
  if (NVIC_VTABLE_R != (uint32_t)g_pfnRamVectors)
  {
    for (ui32Loop = 0; ui32Loop < NUM_INTERRUPTS; ui32Loop++)
    {
      g_pfnRamVectors[ui32Loop] = (void (*)(void))HWREG(vTableAddr + 4 * ui32Loop);
    }

    // Set NVIC to point to new vector table
    NVIC_VTABLE_R = (uint32_t)g_pfnRamVectors;
  }
  g_pfnRamVectors[ui32VectorNum] = handler;

  return;
}
