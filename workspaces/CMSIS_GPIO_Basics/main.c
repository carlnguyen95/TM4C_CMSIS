#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>

#include "driverlib/debug.h"
#include "driverlib/gpio.h"
#include "driverlib/sysctl.h"
#include "inc/hw_memmap.h"
#include "inc/hw_types.h"
#include "include/simple_gpio.h"

#define PIN GPIO_PIN_3

int main(void)
{
  uint32_t ui32Loop = 0;
  gpio_registers_t *portRegs = simpleGPIOGetPortRegs(GPIO_PORT_F);
  /*
   * 10.3 Initialization and Configuration
   */

  // 1. Enable clock to the port by setting corresponding bit in RCGCGPIO
  // register (page 340)
  // PERIPH_WR_BIT(PERIPH_BIT_BAND_BASE, RCGCGPIO, GPIO_PORT_F) = 1;
  // 1++. Check if the peripheral is ready or not by checking PRGPIO
  simpleGPIOInit(GPIO_PORT_F);

  // while (!PERIPH_WR_BIT(PERIPH_BIT_BAND_BASE, PRGPIO, GPIO_PORT_F))
  // {
  // }

  // 2. Set direction of the gpio by setting to GPIODIR
  // GPIO_PORTF_REGS->GPIODIR |= PIN;
  simpleGPIOSetDir(portRegs, GPIO_OUTPUT, PIN);

  // 3. Configure GPIOAFSEL register to program each bit as a GPIO or alternate
  // pin. Default is 0 which means GPIO so no need to set this register

  // 4. Set drive strength for pin by setting to  GPIODR2R, GPIODR4R, and
  // GPIODR8R (2mA, 4mA, 8mA drive)
  //  HWREG(GPIODR2R(GPIO_PORTF_BASE)) |= PIN;
  // GPIO_PORTF_REGS->GPIODR2R |= PIN;
  simpleGPIOSetStrength(portRegs, GPIO_2mA, PIN);

  // 5. Set pin type (open drain, pull up, pull down) by setting to GPIOODR,
  // GPIOPUR, GPIOPDR
  // 6. Enable digital I/Os by setting to GPIODEN, disable analog function by
  //  HWREG(GPIOODR(GPIO_PORTF_BASE)) &= ~(PIN); // No Open-drain
  //  HWREG(GPIOPUR(GPIO_PORTF_BASE)) &= ~(PIN); // No Pull up
  //  HWREG(GPIOPDR(GPIO_PORTF_BASE)) &= ~(PIN); // No Pull down
  // GPIO_PORTF_REGS->GPIOODR &= ~(PIN);
  // GPIO_PORTF_REGS->GPIOPUR &= ~(PIN);
  // GPIO_PORTF_REGS->GPIOPDR &= ~(PIN);
  // 6. Enable digital I/Os by setting to GPIODEN, disable analog function by
  // setting to GPIOAMSEL (default is disabled)
  simpleGPIOSetType(portRegs, GPIO_STD, PIN);

  // 6. Enable digital I/Os by setting to GPIODEN, disable analog function by
  // setting to GPIOAMSEL (default is disabled)
  //  HWREG(GPIODEN(GPIO_PORTF_BASE)) |= PIN;
  // GPIO_PORTF_REGS->GPIODEN |= PIN;

  while (1)
  {
    //    HWREG(GPIODATA(GPIO_PORTF_BASE) + (PIN << 2)) = PIN;
    // GPIO_PORTF_REGS->GPIODATA |= PIN;
    simpleGPIOPinWrite(portRegs, PIN, PIN);

    for (ui32Loop = 0; ui32Loop < 200000; ui32Loop++)
    {
    }

    //    HWREG(GPIODATA(GPIO_PORTF_BASE) + (PIN << 2)) = 0x0;
    // GPIO_PORTF_REGS->GPIODATA &= ~(PIN);
    simpleGPIOPinWrite(portRegs, PIN, 0x0);

    for (ui32Loop = 0; ui32Loop < 200000; ui32Loop++)
    {
    }
  }

  return 0;
}
