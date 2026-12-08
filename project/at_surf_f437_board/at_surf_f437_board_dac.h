/**
  **************************************************************************
  * @file     at_surf_f437_board_dac.h
  * @brief    dac application libray header file
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

/* define to prevent recursive inclusion -------------------------------------*/
#ifndef __AT_SURF_F437_BOARD_DAC_H
#define __AT_SURF_F437_BOARD_DAC_H

#ifdef __cplusplus
extern "C" {
#endif

/* includes ------------------------------------------------------------------*/
#include "at32f435_437.h"

/**
  * @brief define dac io
  */
#define DAC_CLK                          CRM_DAC_PERIPH_CLOCK
#define DACx                             DAC2
#define DAC_GPIO_CLK                     CRM_GPIOA_PERIPH_CLOCK
#define DAC_GPIO_PIN                     GPIO_PINS_5
#define DAC_GPIO_PORT                    GPIOA

void dac_init(void);
void dac_output_voltage_set(uint16_t voltage);

#ifdef __cplusplus
}
#endif

#endif

