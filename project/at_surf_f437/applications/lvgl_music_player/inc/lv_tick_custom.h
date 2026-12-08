/**
  **************************************************************************
  * @file     lv_tick_custom.h
  * @brief    header file of main interrupt service routines.
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

/* define to prevent recursive inclusion -------------------------------------*/
#ifndef __LV_TICK_CUSTOM_H
#define __LV_TICK_CUSTOM_H

/* includes ------------------------------------------------------------------*/
#include "at32f435_437.h"

void tmr7_int_init(u16 arr, u16 psc);
uint32_t millis(void);

#endif

