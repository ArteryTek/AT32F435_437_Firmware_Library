/**
  **************************************************************************
  * @file     telnet.c
  * @brief    telnet implement header file
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __HELLOWERLOD_H
#define __HELLOWERLOD_H

/** @addtogroup AT32F437_periph_examples
  * @{
  */

/** @addtogroup 437_EMAC_telnet
  * @{
  */

#ifdef __cplusplus
 extern "C" {
#endif

/** @defgroup TELENT_instance_definition
  * @{
  */
#define TELNET_IP_ADDR_0                 (192)
#define TELNET_IP_ADDR_1                 (168)
#define TELNET_IP_ADDR_2                 (81)
#define TELNET_IP_ADDR_3                 (37)

/**
  * @}
  */

/** @defgroup TELNET_prototype
  * @{
  */
void helloworld_init(void);
void httpd_init(void);
/**
  * @}
  */

#ifdef __cplusplus
}
#endif

/**
  * @}
  */

/**
  * @}
  */
#endif /* __HELLOWERLOD_H */
