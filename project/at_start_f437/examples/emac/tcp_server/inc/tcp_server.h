/**
  **************************************************************************
  * @file     tcp_server.h
  * @brief    tcp server header
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

#ifndef _TCP_SERVER_H_
#define _TCP_SERVER_H_

#ifdef __cplusplus
 extern "C" {
#endif

/** @addtogroup AT32F437_periph_examples
  * @{
  */

/** @addtogroup 437_EMAC_tcp_server
  * @{
  */

/** @defgroup TCP_server_definition
  * @{
  */

/*TCP server port*/
#define TCP_LOCAL_PORT                   (1030)
#define QUIZ_MESSAGE                     "\r\nHello. 8+9 = ?\r\n"

/**
  * @}
  */

/** @defgroup TCP_server_prototype
  * @{
  */
void tcp_server_init(void);

/**
  * @}
  */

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
