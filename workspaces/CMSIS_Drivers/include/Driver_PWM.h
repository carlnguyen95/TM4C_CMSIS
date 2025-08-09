#pragma once
#include <stdint.h>

#include "include/Driver_Common.h"
#include "include/pwm_struct.h"

/*******************************************************************************************
 * DEFINES
 *******************************************************************************************/

/******************************************************************************************/

/*******************************************************************************************
 * Global variables
 *******************************************************************************************/
struct _tm4c_pwm_cfg_t;
struct _tm4c_pwm_tmr_cfg_t;  // PWM timer
struct _tm4c_pwm_oper_cfg_t; // Operator
struct _tm4c_pwm_gen_cfg_t;  // Generator
struct _tm4c_pwm_comp_cfg_t; // Comparator

/******************************************************************************************/

/*******************************************************************************************
 * Driver
 *******************************************************************************************/
typedef struct _TM4C_DRIVER_PWM TM4C_DRIVER_PWM;
struct _TM4C_DRIVER_PWM {
  TM4C_PWM_REGS_T *pBase;
  int_port_t IntPort;

  struct _tm4c_pwm_cfg_t *DrvCfg;
  tm4c_err_t (*Initialize)(int_port_t port);
  tm4c_err_t (*PowerControl)(int_port_t port);
  tm4c_err_t (*TimerConfig)(int_port_t port);
  tm4c_err_t (*OperConfig)(int_port_t port);
  tm4c_err_t (*GenConfig)(int_port_t port);
  tm4c_err_t (*CompConfig)(int_port_t port);
};

/******************************************************************************************/
