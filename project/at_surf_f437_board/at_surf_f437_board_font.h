/**
  **************************************************************************
  * @file     at_surf_f437_board_font.h
  * @brief    font header file
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

/* define to prevent recursive inclusion -------------------------------------*/
#ifndef __AT_SURF_F437_BOARD_FONT_H
#define __AT_SURF_F437_BOARD_FONT_H

#ifdef __cplusplus
extern "C" {
#endif

#include "at32f435_437.h"

extern const unsigned char asc2_1206[95][12];
extern const unsigned char asc2_1608[95][16];
extern const unsigned char asc2_2412[95][36];
extern const unsigned char asc2_3216[95][128];
extern const char chinese_gbk_data[][72];
extern const uint16_t chinese_gbk_table[];
void chinese_font_24x24_read(uint8_t *gbk, uint8_t *buf);
#ifdef __cplusplus
}
#endif

#endif

