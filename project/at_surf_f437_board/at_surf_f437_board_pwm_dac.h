/**
  **************************************************************************
  * @file     at_surf_f437_board_pwm_dac.h
  * @brief    dac application libray header file
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

/* define to prevent recursive inclusion -------------------------------------*/
#ifndef __AT_SURF_F437_BOARD_PWM_DAC_H
#define __AT_SURF_F437_BOARD_PWM_DAC_H

#ifdef __cplusplus
extern "C" {
#endif

/* includes ------------------------------------------------------------------*/
#include "at32f435_437.h"

/**
  * @brief define dac io
  */

#define PWM_DAC_GPIO_PORT               GPIOA
#define PWM_DAC_GPIO_CLK                CRM_GPIOA_PERIPH_CLOCK
#define PWM_DAC_GPIO_PIN                GPIO_PINS_15
#define PWM_DAC_GPIO_PINS_SOURCE        GPIO_PINS_SOURCE15
#define PWM_DAC_GPIO_MUX                GPIO_MUX_1

#define PWM_DAC_TMRx                    TMR2
#define PWM_DAC_TMR_CLK                 CRM_TMR2_PERIPH_CLOCK
#define PWM_DAC_TMR_CHANNEL             TMR_SELECT_CHANNEL_1


void pwm_dac_init(void);
void pwm_dac_output_voltage_set(uint16_t voltage);

#ifdef __cplusplus
}
#endif

#endif

