/**
  **************************************************************************
  * @file     netconf.h
  * @brief    This file contains all the functions prototypes for the netconf.c
  *           file.
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __NETCONF_H
#define __NETCONF_H

#ifdef __cplusplus
 extern "C" {
#endif

/** @addtogroup AT32F437_periph_examples
  * @{
  */

/** @addtogroup 437_EMAC_wake_on_lan
  * @{
  */

/** @addtogroup network_configuration_prototype
  * @{
  */

/* Includes ------------------------------------------------------------------*/
void tcpip_stack_init(void);
void lwip_pkt_handle(void);
void time_update(void);
void lwip_periodic_handle(volatile uint32_t localtime);
void lwip_rx_loop_handler(void);


#ifdef __cplusplus
}
#endif

/**
  * @}
  */

/**
  * @}
  */
#endif /* __NETCONF_H */
/**
  * @}
  */



