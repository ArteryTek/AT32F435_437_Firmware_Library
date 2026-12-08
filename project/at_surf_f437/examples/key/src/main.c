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
#include "at_surf_f437_board_key.h"
#include "at_surf_f437_board_lcd.h"

/**
  * @brief  main program
  * @param  none
  * @retval none
  */
int main(void)
{
  key_type key_value;

  /* initial system clock */
  system_clock_config();

  /* initial the nvic priority group */
  nvic_priority_group_config(NVIC_PRIORITY_GROUP_4);

  /* initialize delay */
  delay_init();

  /* initialize lcd */
  lcd_init(LCD_DISPLAY_VERTICAL);

  /* initialize key */
  key_init();

  /* display information */
  lcd_string_show(10, 20, 200, 24, 24, (uint8_t *)"Key Test");
  lcd_string_show(10, 60, 280, 24, 24, (uint8_t *)"Press any key to begin");

  while(1)
  {
    /* key detection */
    key_value = key_press();

    switch(key_value)
    {
      /* key 2 down */
      case KEY_1:
        lcd_string_show(10, 100, 310, 24, 24, (uint8_t *)"key value: key 1");
        break;

      /* key 3 down */
      case KEY_2:
        lcd_string_show(10, 100, 310, 24, 24, (uint8_t *)"key value: key 2");
        break;

      default:
        break;
    }
  }
}

