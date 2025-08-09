#pragma once

#include <stdbool.h>
#include <stdint.h>

#include "include/Driver_Common.h"
#include "include/ssi_struct.h"

/*******************************************************************************************
 * DEFINES
 *******************************************************************************************/
#define SSI_CLKSRC_SYS 0x0
#define SSI_CLKSRC_PIOSC 0x5

#define SSI_FORMAT_SPI 0x0
#define SSI_FORMAT_TI_SSI 0x1
#define SSI_FORMAT_MICROWIRE 0x2

#define SSI_DSS_4BITS 0x3
#define SSI_DSS_5BITS 0x4
#define SSI_DSS_6BITS 0x5
#define SSI_DSS_7BITS 0x6
#define SSI_DSS_8BITS 0x7
#define SSI_DSS_9BITS 0x8
#define SSI_DSS_10BITS 0x9
#define SSI_DSS_11BITS 0xA
#define SSI_DSS_12BITS 0xB
#define SSI_DSS_13BITS 0xC
#define SSI_DSS_14BITS 0xD
#define SSI_DSS_15BITS 0xE
#define SSI_DSS_16BITS 0xF

#define _IS_VALID_SSI_MODES(x) ((x == SSI_SLAVE) || (x == SSI_MASTER))
#define _IS_VALID_SSI_MST_BITRATE(x) ((x <= 25000000))
#define _IS_VALID_SSI_SLV_BITRATE(x) ((x <= 6666667))
#define _IS_VALID_SSI_CLKSRC(x)                                                \
  ((x == SSI_CLKSRC_SYS) || (x == SSI_CLKSRC_PIOSC))
#define _IS_VALID_SSI_CLKDIV(x) ((x >= 2) && (x <= 254) && ((x & 0x1) == 0x0))
#define _IS_VALID_SSI_FORMAT(x)                                                \
  ((x == SSI_FORMAT_SPI) || (x == SSI_FORMAT_TI_SSI) ||                        \
   (x == SSI_FORMAT_MICROWIRE))
#define _IS_VALID_SSI_DSS(x) ((x >= 0x3) && (x <= 0xF))
#define _IS_VALID_SSI_RW(x) ((x == SSI_SEND) || (x == SSI_RECEIVE))
#define _IS_SSI_INITIALIZED(self) (self->DrvCfg->Initialized == 1)

/******************************************************************************************/

/*******************************************************************************************
 * GLOBAL VARIABLES & ENUMS
 *******************************************************************************************/
typedef enum { SSI_MASTER, SSI_SLAVE } SSI_MODE_ENUM;
typedef enum { SSI_SEND, SSI_RECEIVE } SSI_RW_ENUM;
struct _tm4c_ssi_init_cfg_t;
struct _tm4c_ssi_dma_cfg_t;
struct _tm4c_ssi_config_t;

/******************************************************************************************/

/*******************************************************************************************
 * DRIVER
 *******************************************************************************************/
typedef struct _TM4C_DRIVER_SSI TM4C_DRIVER_SSI;
struct _TM4C_DRIVER_SSI {
  TM4C_SSI_REGS_T *pBase;
  int_port_t Id;
  struct _tm4c_ssi_config_t *DrvCfg;

  tm4c_err_t (*Initialize)(int_port_t *id, struct _tm4c_ssi_init_cfg_t *cfg,
                           struct _tm4c_ssi_dma_cfg_t *dmaCfg);
  tm4c_err_t (*Uninitialize)(int_port_t *id);
  tm4c_err_t (*Enable)(int_port_t *id);
  tm4c_err_t (*Disable)(int_port_t *id);
  tm4c_err_t (*SetInitConfig)(int_port_t *id);
  tm4c_err_t (*SetDMAConfig)(int_port_t *id);
  tm4c_err_t (*SetXferConfig)(int_port_t *id);

  tm4c_err_t (*Send)(int_port_t *id, uint16_t *data, uint32_t xferSize);
  tm4c_err_t (*Receive)(int_port_t *id, uint16_t *data, uint32_t xferSize);
  uint32_t (*GetStatus)(int_port_t *id);
  uint32_t (*GetStatusBit)(int_port_t *id, uint8_t msk);
  uint32_t (*GetDataCount)(int_port_t *id);

  tm4c_err_t (*IntRegister)(int_port_t *id, void (*handler)(void));
  tm4c_err_t (*IntUnregister)(int_port_t *id);
  tm4c_err_t (*IntEnable)(int_port_t *id, uint8_t intMsk);
  tm4c_err_t (*IntDisable)(int_port_t *id, uint8_t intMsk);
};

extern TM4C_DRIVER_SSI Driver_SSI0;
extern TM4C_DRIVER_SSI Driver_SSI1;
extern TM4C_DRIVER_SSI Driver_SSI2;
extern TM4C_DRIVER_SSI Driver_SSI3;

/******************************************************************************************/

/*******************************************************************************************
 * PUBLIC FUNCTIONS
 *******************************************************************************************/
extern tm4c_err_t TM4C_I2C_CreateInitCfg(struct _tm4c_ssi_init_cfg_t **cfg);
extern tm4c_err_t TM4C_I2C_DelInitCfg(struct _tm4c_ssi_init_cfg_t **cfg);
extern tm4c_err_t
TM4C_SSI_PackInitConfig(struct _tm4c_ssi_init_cfg_t *cfg, uint32_t bitRate,
                        SSI_MODE_ENUM mode, uint8_t clkSrc, uint8_t clkDiv,
                        uint8_t sph, uint8_t spo, uint8_t format,
                        uint8_t dataSize, uint8_t dmaTxEn, uint8_t dmaRxEn,
                        uint8_t intMsk, void (*handler)(void));
extern tm4c_err_t TM4C_SSI_CreateDMAConfig(struct _tm4c_ssi_dma_cfg_t **cfg);
extern tm4c_err_t TM4C_SSI_DelDMAConfig(struct _tm4c_ssi_dma_cfg_t **cfg);
extern tm4c_err_t TM4C_SSI_PackDMAConfig(struct _tm4c_ssi_dma_cfg_t *cfg,
                                         uint8_t txEn, uint8_t rxEn);

/******************************************************************************************/
