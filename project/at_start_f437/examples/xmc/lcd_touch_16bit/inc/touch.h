/**
  **************************************************************************
  * @file     touch.h
  * @brief    this file contains all the functions prototypes for the
  *           touch firmware driver.
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */


#ifndef __TOUCH_H
#define __TOUCH_H

#include "at32f435_437_board.h"

/** @addtogroup AT32F437_periph_examples
  * @{
  */

/** @addtogroup 437_XMC_lcd_touch_16bit
  * @{
  */

/** @defgroup TOUCH_device_type
  * @{
  */

typedef struct
{
  void (*init)(void);                                   /*!< pin init */
  void (*touch_read_xy)(uint16_t *x, uint16_t *y);      /*!<  read x/y coordinate */
  void (*touch_scan)(void);                             /*!<  touch scan func */
  error_status (*touch_adjust)(void);                   /*!<  touch adjust func */
  uint16_t x_p[6];                                      /*!<  save x coordinate */
  uint16_t y_p[6];                                      /*!<  save y coordinate */
}touch_dev_type;

/**
  * @}
  */

extern touch_dev_type touch_dev_struct;
extern touch_dev_type *touch_struct;

#define TCLK_HIGH                        gpio_bits_set(GPIOB,GPIO_PINS_13)
#define TCLK_LOW                         gpio_bits_reset(GPIOB,GPIO_PINS_13)

#define TDOUT                            gpio_input_data_bit_read(GPIOB,GPIO_PINS_8)

#define TDIN_HIGH                        gpio_bits_set(GPIOA,GPIO_PINS_1)
#define TDIN_LOW                         gpio_bits_reset(GPIOA,GPIO_PINS_1)

#define PEN_HIGH                         gpio_input_data_bit_read(GPIOB,GPIO_PINS_11)

#define TCS_HIGH                         gpio_bits_set(GPIOB,GPIO_PINS_12)
#define TCS_LOW                          gpio_bits_reset(GPIOB,GPIO_PINS_12)

/** @defgroup TOUCH_exported_functions
  * @{
  */

void touch_pin_init(void);
void touch_read_xy(uint16_t *x, uint16_t *y);
void touch_scan(void);
uint16_t touch_read_x_or_y(uint8_t xy);
uint16_t touch_read_ad(uint8_t xy);
void touch_write_1byte(uint8_t cmd);
uint8_t touch_read_1byte(void);
error_status touch_adjust(void);

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */

/**
  * @}
  */
#endif





