#ifndef __DRIVER_I2C_H__
#define __DRIVER_I2C_H__

#include <stdbool.h>
#include <stdint.h>

#include "include/Driver_Common.h"
#include "include/i2c_struct.h"

#define I2C_STD_CLK 100000         // 100Kbps
#define I2C_FAST_CLK 400000        // 400Kbps
#define I2C_FAST_PLUS_CLK 1000000  // 1Mbps
#define I2C_HIGH_SPEED_CLK 3333333 // 3.33Mbps

#define I2C0 0x1
#define I2C1 0x2
#define I2C2 0x4
#define I2C3 0x8

typedef enum { I2C_MODE_MASTER, I2C_MODE_SLAVE } I2C_MODE_ENUM;

typedef enum {
  I2C_STATE_IDLE,
  I2C_STATE_TRANSMIT,
  I2C_STATE_RECEIVE
} I2C_STATE_ENUM;

typedef enum {
  I2C_OK,
  I2C_ERR_DATA,
  I2C_ERR_ADDR,
  I2C_ERR_CLKTO,
  I2C_ERR_NOT_IDLE,
  I2C_ERR_ARB_LOST,
  I2C_ERR_NOT_INIT,
  I2C_ERR_RS_TYPE
} I2C_STATUS_ENUM;

typedef enum { I2C_NACK = 0x0, I2C_ACK = 0x8 } I2C_ACK_ENUM;

typedef enum { I2C_SEND, I2C_RECEIVE } I2C_R_S_ENUM;

/**
 * @brief Configuration structure
 *
 * !IMPORTANT: TM4C_I2C_CfgInit need to be called after instance this struct
 */
typedef struct _I2C_Config_t I2C_Config_t;
/**
 * @brief I2C Master transfer parameters which will be added to the command
 *        by TM4C_I2C_Cmd_Create
 *
 * !IMPORTANT: Must use TM4C_I2C_PackMstXferCfg to set the params, can't
 * directly set
 */
typedef struct _I2C_Master_Xfer_Config_t I2C_Master_Xfer_Config_t;
typedef struct _I2C_Slave_Xfer_Config_t I2C_Slave_Xfer_Config_t;
/**
 * @brief I2C master command to transfer
 *
 * @prerequisites I2C_Master_Xfer_Config_t
 *
 * !IMPORTANT: TM4C_I2C_Cmd_Create must be called after instance this struct
 */
typedef struct _I2C_Master_Cmd_t I2C_Master_Cmd_t;
typedef struct _I2C_Init_Config_t I2C_Init_Config_t;

typedef struct _TM4C_I2C_DRIVER const TM4C_I2C_DRIVER;
struct _TM4C_I2C_DRIVER {
  TM4C_I2C_REGS_T *pBase;
  const int_port_t Id;
  I2C_Config_t *DrvCfg;

  void (*Initialize)(int_port_t *id, I2C_Init_Config_t *cfg);
  bool (*IsInitialized)(int_port_t *id);

  void (*SetConfig)(int_port_t *id);
  uint32_t (*MasterGetStatus)(int_port_t *id);
  uint32_t (*SlaveGetStatus)(int_port_t *id);
  I2C_STATUS_ENUM(*MasterWrite)
  (int_port_t *id, uint8_t slvAddr, uint8_t *data, uint32_t size);
  I2C_STATUS_ENUM(*MasterRead)
  (int_port_t *id, uint8_t slvAddr, uint8_t *data, uint32_t size);
  I2C_STATUS_ENUM (*MasterRunCmdLst)(int_port_t *id);
  // TODO: Fix Slave implementation
  I2C_STATUS_ENUM (*SlaveWrite)(int_port_t *id, I2C_Config_t *cfg);
  uint8_t (*SlaveRead)(int_port_t *id);

  void (*IntRegister)(int_port_t *id);
  void (*IntUnregister)(int_port_t *id);
  void (*MasterIntEnable)(int_port_t *id);
  void (*MasterIntDisable)(int_port_t *id);
  void (*SlaveIntEnable)(int_port_t *id, I2C_Config_t *cfg);
  void (*SlaveIntDisable)(int_port_t *id, I2C_Config_t *cfg);
  uint32_t (*MasterGetIntStatus)(int_port_t *id, uint8_t ui8IntMsk);
  uint32_t (*SlaveGetIntStatus)(int_port_t *id, uint8_t ui8IntMsk);
  void (*MasterIntClear)(int_port_t *id, uint8_t ui8IntMsk);
  void (*SlaveIntClear)(int_port_t *id, uint8_t ui8IntMsk);
};

extern TM4C_I2C_DRIVER Driver_I2C0;
extern TM4C_I2C_DRIVER Driver_I2C1;
extern TM4C_I2C_DRIVER Driver_I2C2;
extern TM4C_I2C_DRIVER Driver_I2C3;

/*
 * @brief This function sets the desired GPIO to function I2C, also open clock
 * for corresponding port
 *
 * !NOTE User must implement this function (see page 1015 for more info)
 */
extern void TM4C_I2C_MspInit(void);

/**
 * @brief Allocate configuration on the heap memory
 *
 * @param **cfg pointer to config pointer
 *
 * !IMPORTANT: This function must be callled after instance any new config
 */
extern void TM4C_I2C_CreateCfg(I2C_Config_t **cfg);
extern void TM4C_I2C_DelCfg(I2C_Config_t **cfg);
extern uint16_t TM4C_I2C_CfgSize();

extern void TM4C_I2C_CreateInitCfg(I2C_Init_Config_t **cfg);
extern void TM4C_I2C_DelInitCfg(I2C_Init_Config_t **cfg);
extern void TM4C_I2C_PackInitCfg(struct _I2C_Init_Config_t *cfg,
                                 I2C_MODE_ENUM mode, uint32_t SCL_CLK,
                                 uint32_t IntMsk, void (*IsrHandler)(void));

extern void TM4C_I2C_CreateMstXferCfg(I2C_Master_Xfer_Config_t **cfg);
extern void TM4C_I2C_PackMstXferCfg(I2C_Master_Xfer_Config_t *cfg,
                                    I2C_R_S_ENUM r_s, uint8_t xferSlvAddr,
                                    void *pBuffer, uint16_t xferSize);

extern void TM4C_I2C_CreateCmd(I2C_Master_Cmd_t **cmd);
extern void TM4C_I2C_PackCmd(struct _I2C_Master_Cmd_t *cmd,
                             I2C_Master_Xfer_Config_t *cfg);
extern void TM4C_I2C_DelCmd(I2C_Master_Cmd_t **cmd);

extern void TM4C_I2C_PackSlvXferCfg(I2C_Config_t *cfg, void *pBuffer,
                                    uint16_t xferSize);
void TM4C_I2C_PackSlvCfg(I2C_Config_t *cfg, uint8_t slvAddr, uint8_t ackCtl,
                         uint8_t slvAltAddr);

#endif // !__DRIVER_I2C_H__
