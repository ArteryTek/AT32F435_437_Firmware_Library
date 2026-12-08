/**
  **************************************************************************
  * @file     at_surf_f437_board_variable_resistor.h
  * @brief    variable resistor application libray header file
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

/* define to prevent recursive inclusion -------------------------------------*/
#ifndef __AT_SURF_F437_BOARD_VARIABLE_RESISTOR_H
#define __AT_SURF_F437_BOARD_VARIABLE_RESISTOR_H

#ifdef __cplusplus
extern "C" {
#endif

/* includes ------------------------------------------------------------------*/
#include "at_surf_f437_board_pca9555.h"


#define VR_ADC                           ADC1
#define VR_ADC_CLK                       CRM_ADC1_PERIPH_CLOCK

#define VR_ADC_CHANNEL_GPIO_CLK          CRM_GPIOA_PERIPH_CLOCK
#define VR_ADC_CHANNEL_GPIO_PIN          GPIO_PINS_5
#define VR_ADC_CHANNEL_GPIO_PORT         GPIOA
#define VR_ADC_CHANNELx                  ADC_CHANNEL_5


void variable_resistor_init(void);

#ifdef __cplusplus
}
#endif

#endif

