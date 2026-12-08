/**
  **************************************************************************
  * @file     at_surf_f437_board_buzz.h
  * @brief    buzz application libray header file
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

/* define to prevent recursive inclusion -------------------------------------*/
#ifndef __AT_SURF_F437_BOARD_BUZZ_H
#define __AT_SURF_F437_BOARD_BUZZ_H

#ifdef __cplusplus
extern "C" {
#endif

/* includes ------------------------------------------------------------------*/
#include "at_surf_f437_board_pca9555.h"

#define BUZZ_PIN                         PCA_IO0_PINS_4

#define BUZZ_ON()                        pca9555_bits_set(BUZZ_PIN)
#define BUZZ_OFF()                       pca9555_bits_reset(BUZZ_PIN)

void buzz_init(void);

#ifdef __cplusplus
}
#endif

#endif

