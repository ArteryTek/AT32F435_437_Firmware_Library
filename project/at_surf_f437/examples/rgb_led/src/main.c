/**
  **************************************************************************
  * @file     main.c
  * @brief    main program
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

#include "at32f435_437.h"
#include "at32f435_437_clock.h"
#include "at_surf_f437_board_delay.h"
#include "at_surf_f437_board_rgbled.h"
#include "at_surf_f437_board_lcd.h"

/**
  * @brief  main function.
  * @param  none
  * @retval none
  */
int main(void)
{
  /* initial system clock */
  system_clock_config();

  /* initial the nvic priority group */
  nvic_priority_group_config(NVIC_PRIORITY_GROUP_4);

  /* initialize delay */
  delay_init();

  /* initialize lcd */
  lcd_init(LCD_DISPLAY_VERTICAL);

  /* display information */
  lcd_string_show(10, 20, 200, 24, 24, (uint8_t *)"RGB LED Test");

  /* rgb led init */
  rgb_led_init();

  /* rgb led off */
  rgb_led_off();

  while(1)
  {
    rgb_led_toggle(RGB_LED_RED);
    delay_ms(200);
    rgb_led_toggle(RGB_LED_GREEN);
    delay_ms(200);
    rgb_led_toggle(RGB_LED_BLUE);
    delay_ms(200);
  }
}


