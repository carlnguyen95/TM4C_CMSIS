#ifndef __DRIVER_UDMA_H__
#define __DRIVER_UDMA_H__

#include <stdint.h>

#include "include/uDMA_struct.h"

/*
 * UDMA Channels
 */
#define UDMA_CHANNEL_USBEP1RX 0
#define UDMA_CHANNEL_USBEP1TX 1
#define UDMA_CHANNEL_USBEP2RX 2
#define UDMA_CHANNEL_USBEP2TX 3
#define UDMA_CHANNEL_USBEP3RX 4
#define UDMA_CHANNEL_USBEP3TX 5
#define UDMA_CHANNEL_ETH0RX 6
#define UDMA_CHANNEL_ETH0TX 7
#define UDMA_CHANNEL_UART0RX 8
#define UDMA_CHANNEL_UART0TX 9
#define UDMA_CHANNEL_SSI0RX 10
#define UDMA_CHANNEL_SSI0TX 11
#define UDMA_CHANNEL_ADC0 14
#define UDMA_CHANNEL_ADC1 15
#define UDMA_CHANNEL_ADC2 16
#define UDMA_CHANNEL_ADC3 17
#define UDMA_CHANNEL_TMR0A 18
#define UDMA_CHANNEL_TMR0B 19
#define UDMA_CHANNEL_TMR1A 20
#define UDMA_CHANNEL_TMR1B 21
#define UDMA_CHANNEL_UART1RX 22
#define UDMA_CHANNEL_UART1TX 23
#define UDMA_CHANNEL_SSI1RX 24
#define UDMA_CHANNEL_SSI1TX 25
#define UDMA_CHANNEL_I2S0RX 28
#define UDMA_CHANNEL_I2S0TX 29
#define UDMA_CHANNEL_SW 30

#define UDMA_DHCTL_DSTINC_M (0x3 << 30)
#define UDMA_DHCTL_DSTSIZE_M (0x3 << 28)
#define UDMA_DHCTL_SRCINC_M (0x3 << 26)
#define UDMA_DHCTL_SRCSIZE_M (0x3 << 24)
#define UDMA_DHCTL_ARBSIZE_M (0xF << 14)
#define UDMA_DHCTL_XFERSIZE_M (0x3FF << 4)
#define UDMA_DHCTL_NXTUSEBURST_M (0x1 << 3)
#define UDMA_DHCTL_XFERMODE_M (0x7 << 0)

/***********************************************************
 * UDMA Enums
 **********************************************************/
typedef enum
{
  UDMA_ATTR_NONE = 0x0,
  UDMA_ATTR_BURST_SET = 0x1,
  UDMA_ATTR_PRIO_SET = 0x2,
  UDMA_ATTR_ALT_SEL = 0x4,
  UDMA_ATTR_REQ_MSK = 0x8,
  UDMA_ATTR_ALL = 0xF
} UDMA_ATTR_ENUM;

typedef enum
{
  UDMA_INC_8 = 0x0,
  UDMA_INC_16,
  UDMA_INC_32,
  UDMA_INC_NONE
} UDMA_ADDR_INC_ENUM;

typedef enum
{
  UDMA_SIZE_8 = 0x0,
  UDMA_SIZE_16,
  UDMA_SIZE_32,
  UDMA_SIZE_NONE
} UDMA_DATA_SIZE_ENUM;

typedef enum
{
  UDMA_MODE_STOP = 0x0,
  UDMA_MODE_BASIC,
  UDMA_MODE_AUTO,
  UDMA_MODE_PINGPONG,
  UDMA_MODE_MEM_SCATTER_GATHER,
  UDMA_MODE_ALT_MEM_SCATTER_GATHER,
  UDMA_MODE_PERI_SCATTER_GATHER,
  UDMA_MODE_ALT_PERI_SCATTER_GATHER,
} UDMA_XFER_MODE_ENUM;

typedef struct
{
  TM4C_UDMA_REGS_T *pBase;
  uint8_t ChNum;

  void *DescTblBase;
  void *AltDescTblBase;

  volatile void *pSrcAddr;
  volatile void *pDesAddr;

  UDMA_ADDR_INC_ENUM SrcInc;
  UDMA_ADDR_INC_ENUM DesInc;
  UDMA_DATA_SIZE_ENUM SrcSize;
  UDMA_DATA_SIZE_ENUM DesSize;

  uint16_t xFerSize;
  UDMA_XFER_MODE_ENUM XFerMode;

  void (*IsrHandler)(void);
  void (*ErrIsrHandler)(void);

  UDMA_ATTR_ENUM Attr;
} UDMA_Config_t;

typedef struct _TM4C_DRIVER_UDMA const TM4C_DRIVER_UDMA;
struct _TM4C_DRIVER_UDMA
{
  TM4C_UDMA_REGS_T *pBase;
  const uint32_t vNum;
  const uint32_t vNumErr;

  /**
   * @brief Initializes the UDMA controller.
   *
   * This function will call the UDMA Msp Init function and then call the UDMA
   * Config function to configure the UDMA controller.
   *
   * !NOTE The function TM4C_UDMA_MspInit must be redefined in user application to configure
   * !UDMA clock and reset at starting
   *
   * @param self The UDMA controller to initialize.
   * @param cfg The configuration for the UDMA controller.
   */
  void (*Initialize)(TM4C_DRIVER_UDMA *self, UDMA_Config_t *cfg);

  /**
   * @brief Configures channel attributes for the UDMA controller.
   *
   * This function will set the UDMA channel attributes based on the
   * configuration passed in. The attributes are use burst, priority,
   * alternate, and request mask. The attribute must be chosen form UART_ATTR_ENUM
   *
   * @param self The UDMA controller to configure.
   * @param cfg The configuration to use to set the attributes. (Attr)
   */
  void (*ConfigChAttr)(TM4C_DRIVER_UDMA *self, UDMA_Config_t *cfg);

  /**
   * @brief Sets the base address for the UDMA channel control table (descriptor table base).
   *
   * This function sets the base address of the UDMA channel control table
   * to the address specified in the configuration.
   *
   * @param self The UDMA controller to configure.
   * @param cfg The configuration to use to set the base address. (DescTblBase)
   */
  void (*ChCtrlBaseSet)(TM4C_DRIVER_UDMA *self, UDMA_Config_t *cfg);
  void *(*ChCtrlBaseGet)(TM4C_DRIVER_UDMA *self);
  void *(*ChAltCtrlBaseGet)(TM4C_DRIVER_UDMA *self);

  /**
   * @brief Sends a software request to the UDMA channel.
   *
   * This function sends a software request to the UDMA channel to start
   * a transfer. The UDMA channel must be enabled before a software request
   * can be sent. This function should be called before each transfer.
   *
   * @param self The UDMA controller to send the request to.
   * @param cfg The configuration with corresponding channel to use to send the request. (ChNum)
   */
  void (*ChSWRequest)(TM4C_DRIVER_UDMA *self, UDMA_Config_t *cfg);

  /**
   * @brief Sets the descriptor table for the UDMA channel.
   *
   * This function sets the descriptor table for the UDMA channel. The descriptor table
   * is composed of the source and destination addresses, control word, and transfer
   * size. The source and destination addresses are set to the end of the transfer.
   *
   * @param self The UDMA controller to set the descriptor table for.
   * @param cfg The configuration to use to set the descriptor table.
   */
  void (*ChDescTblSet)(TM4C_DRIVER_UDMA *self, UDMA_Config_t *cfg);

  /**
   * @brief Retrieves the descriptor table for the specified UDMA channel.
   *
   * This function returns a pointer to the descriptor table for the specified
   * UDMA channel. The descriptor table contains information about the source
   * and destination addresses, control word, and transfer mode for the channel.
   *
   * @param self The UDMA controller instance.
   * @param cfg The configuration containing the channel number.
   * @return A pointer to the descriptor table for the specified channel.
   */
  TM4C_UDMA_DESC_TBL *(*ChDescTblGet)(TM4C_DRIVER_UDMA *self,
                                      UDMA_Config_t *cfg);

  /**
   * @brief Retrieves the alternate descriptor table for the specified UDMA
   * channel.
   *
   * This function returns a pointer to the alternate descriptor table for the
   * specified UDMA channel. The descriptor table contains information about the
   * source and destination addresses, control word, and transfer mode for the
   * channel.
   *
   * @param self The UDMA controller instance.
   * @param cfg The configuration containing the channel number.
   * @return A pointer to the alternate descriptor table for the specified channel.
   */
  TM4C_UDMA_DESC_TBL *(*ChAltDescTblGet)(TM4C_DRIVER_UDMA *self,
                                         UDMA_Config_t *cfg);

  /**
   * @brief Enables the UDMA channel.
   *
   * This function enables the UDMA channel to start a transfer.
   *
   * @param self The UDMA controller instance.
   * @param cfg The configuration containing the channel number.
   */
  void (*ChEnable)(TM4C_DRIVER_UDMA *self, UDMA_Config_t *cfg);

  /**
   * @brief Disables the UDMA channel.
   *
   * This function disables the UDMA channel, stopping any transfer that may be
   * in progress.
   *
   * @param self The UDMA controller instance.
   * @param cfg The configuration containing the channel number.
   */
  void (*ChDisable)(TM4C_DRIVER_UDMA *self, UDMA_Config_t *cfg);

  void (*IntRegister)(TM4C_DRIVER_UDMA *self, UDMA_Config_t *cfg);
  void (*IntUnregister)(TM4C_DRIVER_UDMA *self);
  void (*ErrIntRegister)(TM4C_DRIVER_UDMA *self, UDMA_Config_t *cfg);
  void (*ErrIntUnregister)(TM4C_DRIVER_UDMA *self);
  uint32_t (*IntStatusGet)(TM4C_DRIVER_UDMA *self);
  void (*IntClear)(TM4C_DRIVER_UDMA *self, uint32_t ui32IntMsk);
};

extern TM4C_DRIVER_UDMA Driver_UDMA;

extern void TM4C_UDMA_Config_Init(UDMA_Config_t *cfg);
extern void IntDefaultHandler(void);

#endif // !__DRIVER_UDMA_H__
