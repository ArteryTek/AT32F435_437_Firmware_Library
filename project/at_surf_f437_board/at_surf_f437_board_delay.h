/**
  **************************************************************************
  * @file     at_surf_f437_board_delay.h
  * @brief    header file for delay.
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

#ifndef __AT32_SURF_F437_BOARD_DELAY_H
#define __AT32_SURF_F437_BOARD_DELAY_H

#ifdef __cplusplus
extern "C" {
#endif

#include "at32f435_437.h"


/* delay function */
void delay_init(void);
void delay_us(uint32_t nus);
void delay_ms(uint16_t nms);
void delay_sec(uint16_t sec);



#ifdef __cplusplus
}
#endif

#endif
