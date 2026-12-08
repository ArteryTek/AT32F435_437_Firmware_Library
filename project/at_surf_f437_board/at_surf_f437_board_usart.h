/**
  **************************************************************************
  * @file     at_surf_f437_board_usart.h
  * @brief    header file usart.
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

#ifndef __AT32_SURF_F437_BOARD_USART_H
#define __AT32_SURF_F437_BOARD_USART_H

#ifdef __cplusplus
extern "C" {
#endif

#include "stdio.h"
#include "at32f435_437.h"


void uart_print_init(uint32_t baudrate);

#define PRINT_USARTx                     USART1
#define PRINT_USART_CLK                  CRM_USART1_PERIPH_CLOCK

#define PRINT_USART_TX_GPIO_CLK          CRM_GPIOA_PERIPH_CLOCK
#define PRINT_USART_TX_GPIO_PIN          GPIO_PINS_9
#define PRINT_USART_TX_GPIO_PINS_SOURCE  GPIO_PINS_SOURCE9
#define PRINT_USART_TX_GPIO_PORT         GPIOA
#define PRINT_USART_TX_GPIO_MUX          GPIO_MUX_7


#ifdef __cplusplus
}
#endif

#endif
