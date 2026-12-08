/**
  **************************************************************************
  * @file     at_surf_f437_board_buzz.c
  * @brief    the driver library of the buzz
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

#include "at_surf_f437_board_buzz.h"

/**
  * @brief  buzz init.
  * @param  none.
  * @retval none.
  */
void buzz_init(void)
{
  pca9555_init(PCA_I2C_CLKCTRL_400K);

  pca9555_out_mode_config(BUZZ_PIN);
}

