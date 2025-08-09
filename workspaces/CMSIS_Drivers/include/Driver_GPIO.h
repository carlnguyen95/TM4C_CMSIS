#ifndef __DRIVER_GPIO_H__
#define __DRIVER_GPIO_H__
#include <stdint.h>

#include "include/gpio_struct.h"

#define GPIO_PIN_0 (1 << 0)
#define GPIO_PIN_1 (1 << 1)
#define GPIO_PIN_2 (1 << 2)
#define GPIO_PIN_3 (1 << 3)
#define GPIO_PIN_4 (1 << 4)
#define GPIO_PIN_5 (1 << 5)
#define GPIO_PIN_6 (1 << 6)
#define GPIO_PIN_7 (1 << 7)

/*************************************************************
 * GPIO Enums
 *************************************************************/

typedef enum
{
  GPIO_PORT_A = 0x0,
  GPIO_PORT_B = 0x1,
  GPIO_PORT_C = 0x2,
  GPIO_PORT_D = 0x3,
  GPIO_PORT_E = 0x4,
  GPIO_PORT_F = 0x5
} GPIO_PORT_ENUM;

typedef enum
{
  GPIO_INPUT = 0x0,
  GPIO_OUTPUT
} GPIO_DIR_ENUM;

typedef enum
{
  GPIO_2mA = 0x1,
  GPIO_4mA = 0x2,
  GPIO_6mA = 0x3,
  GPIO_8mA = 0x4,
  GPIO_10mA = 0x5,
  GPIO_12mA = 0x6
} GPIO_STRENGTH_ENUM;

typedef enum
{
  GPIO_STD = 0x8,
  GPIO_OD = 0x9,
  GPIO_STD_WPU = 0xA,
  GPIO_STD_WPD = 0xC,
  GPIO_ANALOG = 0x0,
} GPIO_TYPE_ENUM;

typedef enum
{
  INT_EDGE_FALLING = 0x0,
  INT_EDGE_RISING = 0x4,
  INT_EDGE_BOTH = 0x2,
  INT_LEVEL_LOW = 0x1,
  INT_LEVEL_HIGH = 0x5
} INT_TYPE_ENUM;

typedef struct
{
  TM4C_GPIO_REGS_T *pBase;
  uint32_t vNum;

  GPIO_STRENGTH_ENUM DriveStrength;
  GPIO_DIR_ENUM Direction;
  GPIO_TYPE_ENUM PinType;
  INT_TYPE_ENUM IntType;

  uint8_t Pins;

  uint8_t EnAltFunc;
  uint32_t AltFunc;

  uint8_t EnInt;
  uint8_t EnTriggerDMA;

  void (*IsrHandler)(void);

} GPIO_Config_t;

/*************************************************************
 * GPIO Drivers
 *************************************************************/
typedef struct _TM4C_DRIVER_GPIO const TM4C_DRIVER_GPIO;
struct _TM4C_DRIVER_GPIO
{
  TM4C_GPIO_REGS_T *pBase;
  uint32_t vNum;

  void (*Initialize)(TM4C_DRIVER_GPIO *self, GPIO_Config_t *cfg);
  void (*SetDirection)(TM4C_DRIVER_GPIO *self, GPIO_Config_t *cfg);
  void (*SetStrength)(TM4C_DRIVER_GPIO *self, GPIO_Config_t *cfg);
  void (*SetPinType)(TM4C_DRIVER_GPIO *self, GPIO_Config_t *cfg);
  void (*SetOutput)(TM4C_DRIVER_GPIO *self, uint8_t pins, uint8_t val);
  uint32_t (*GetInput)(TM4C_DRIVER_GPIO *self, uint8_t pins);
  void (*SetPinAltType)(TM4C_DRIVER_GPIO *self, GPIO_Config_t *cfg);

  // interrupt functions
  void (*IntConfig)(TM4C_DRIVER_GPIO *self, GPIO_Config_t *cfg);
  void (*IntEnable)(TM4C_DRIVER_GPIO *self, GPIO_Config_t *cfg);
  void (*IntDisable)(TM4C_DRIVER_GPIO *self, GPIO_Config_t *cfg);
  void (*IntRegister)(TM4C_DRIVER_GPIO *self, void (*handler)(void));
  void (*IntUnregister)(TM4C_DRIVER_GPIO *self);
  uint32_t (*GetIntStatus)(TM4C_DRIVER_GPIO *self, uint32_t ui32IntMsk);
  void (*IntClear)(TM4C_DRIVER_GPIO *self, uint32_t ui32IntMsk);
};

extern TM4C_DRIVER_GPIO Driver_GPIO_A;
extern TM4C_DRIVER_GPIO Driver_GPIO_B;
extern TM4C_DRIVER_GPIO Driver_GPIO_C;
extern TM4C_DRIVER_GPIO Driver_GPIO_D;
extern TM4C_DRIVER_GPIO Driver_GPIO_E;
extern TM4C_DRIVER_GPIO Driver_GPIO_F;

/*************************************************************
 * Module Common functions
 *************************************************************/
extern void TM4C_GPIO_Config_Init(GPIO_Config_t *cfg);
extern void IntDefaultHandler(void);

#endif // !__DRIVER_GPIO_H__
