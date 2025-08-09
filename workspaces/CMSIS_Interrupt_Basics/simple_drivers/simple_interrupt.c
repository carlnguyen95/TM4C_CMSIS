#include "include/simple_interrupt.h"

#undef NUM_INTERRUPTS
#define NUM_INTERRUPTS 155
// Vector table must be 1024 byte aligned since NVIC VTABLE [9:0] is RO
#pragma DATA_ALIGN(g_pfnRamVectors, 1024)
#pragma DATA_SECTION(g_pfnRamVectors, ".vtable")
static void (*g_pfnRamVectors[NUM_INTERRUPTS])(void);

uint32_t simpleIntGetNumFromPort(gpio_port_t port)
{
  return (port == GPIO_PORT_F) ? 30 : (uint32_t)port; // see page 105
}

void simpleInterruptInit(gpio_registers_t *portRegs, interrupt_trigger_type_t triggerType, uint8_t pins)
{
  portRegs->GPIOIS = (triggerType & 1) ? (portRegs->GPIOIS | pins) : (portRegs->GPIOIS & ~pins);
  portRegs->GPIOIBE = (triggerType & 2) ? (portRegs->GPIOIBE | pins) : (portRegs->GPIOIBE & ~pins);
  portRegs->GPIOIEV = (triggerType & 4) ? (portRegs->GPIOIEV | pins) : (portRegs->GPIOIEV & ~pins);
  portRegs->GPIOIM = (portRegs->GPIOIM | pins);
  portRegs->GPIOICR = (portRegs->GPIOICR | pins);
}

void simpleInterruptEnable(gpio_port_t port, uint8_t priority)
{
  uint32_t ui32IntNum = simpleIntGetNumFromPort(port);
  uint32_t ui32PriorityAddr = NVIC_BASE + 0x400 + 4 * (ui32IntNum / 4);
  /*
   * 31 30 29 28 27 26 25 24 23 22 21 20 19 18 17 16 15 14 13 12 11 10 9 8 7 6 5 4 3 2 1 0
   *| x  x  x               | x  x  x               | x  x  x             |x x x          |
   * -----------------------------------------------------------------------------------------
   */
  uint32_t ui32Priority = (priority << ((ui32IntNum % 4) * 8 + 5));
  HWREG(ui32PriorityAddr) = (HWREG(ui32PriorityAddr) & ~ui32Priority) | ui32Priority;
  HWREG(NVIC_BASE + 0x100) |= (1 << ui32IntNum);
}

void simpleInterruptRegister(gpio_port_t port, void (*handler)(void))
{
  uint32_t ui32Loop;
  uint32_t ui32VectorNum = simpleIntGetNumFromPort(port) + 16;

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
