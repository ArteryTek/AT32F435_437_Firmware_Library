/**
  **************************************************************************
  * @file     hid_iap_user.h
  * @brief    usb config header file
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

/* define to prevent recursive inclusion -------------------------------------*/
#ifndef __HID_IAP_USER_H
#define __HID_IAP_USER_H

#ifdef __cplusplus
extern "C" {
#endif

#include "hid_iap_class.h"

/** @addtogroup AT32F437_periph_examples
  * @{
  */

/** @addtogroup USB_iap_app_led4_toggle
  * @{
  */


#define FLASH_APP_ADDRESS                0x08006000

void iap_init(void);
iap_result_type iap_get_upgrade_flag(void);
void app_loop(void);
void jump_to_iap(uint32_t address);

/**
  * @}
  */

/**
  * @}
  */
#ifdef __cplusplus
}
#endif

#endif
