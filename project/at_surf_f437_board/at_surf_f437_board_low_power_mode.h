/**
  **************************************************************************
  * @file     at_surf_f437_board_low_power_mode.h
  * @brief    low power mode application libray header file
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

/* define to prevent recursive inclusion -------------------------------------*/
#ifndef __AT_SURF_F437_BOARD_LOW_POWER_MODE_H
#define __AT_SURF_F437_BOARD_LOW_POWER_MODE_H

#ifdef __cplusplus
extern "C" {
#endif

/* includes ------------------------------------------------------------------*/
#include "at32f435_437.h"

/**
  * @brief define wakeup pin io
  */
#define WAKEUP_GPIO_CLK                  CRM_GPIOA_PERIPH_CLOCK
#define WAKEUP_GPIO_PIN                  GPIO_PINS_0
#define WAKEUP_GPIO_PORT                 GPIOA
#define WAKEUP_EXINT_LINE                EXINT_LINE_0
#define WAKEUP_EXINT_PORT_SOURCE         SCFG_PORT_SOURCE_GPIOA
#define WAKEUP_EXINT_PINS_SOURCE         SCFG_PINS_SOURCE0
#define WAKEUP_EXINT_IRQn                EXINT0_IRQn
#define WAKEUP_EXINT_IRQHandler          EXINT0_IRQHandler


void wakeup_pin_init(void);

#ifdef __cplusplus
}
#endif

#endif

