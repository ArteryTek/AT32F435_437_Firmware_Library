/**
  **************************************************************************
  * @file     at_surf_f437_board_otg.h
  * @brief    otg application libray header file
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

/* define to prevent recursive inclusion -------------------------------------*/
#ifndef __AT_SURF_F437_BOARD_OTG_H
#define __AT_SURF_F437_BOARD_OTG_H

#ifdef __cplusplus
extern "C" {
#endif

/* includes ------------------------------------------------------------------*/
#include "at32f435_437_usb.h"
#include "at32f435_437.h"
#include "stdio.h"
#include "usb_conf.h"
#include "usb_core.h"
#include "usbd_int.h"
#include "cdc_class.h"
#include "cdc_desc.h"

void otg_init(void);
extern otg_core_type otg_core_struct;
extern uint8_t usb_buffer[256];

#ifdef __cplusplus
}
#endif

#endif

