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
#include "at_surf_f437_board_buzz.h"
#include "at_surf_f437_board_lcd.h"

/**
  * @brief  main program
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

  /* initialize buzz */
  buzz_init();

  /* display information */
  lcd_string_show(10, 20, 200, 24, 24, (uint8_t *)"Buzz Test");

  while(1)
  {
    /* buzz on */
    BUZZ_ON();

    delay_ms(100);

    /* buzz off */
    BUZZ_OFF();

    delay_ms(5000);

    /* buzz on */
    BUZZ_ON();

    delay_ms(40);

    /* buzz off */
    BUZZ_OFF();

    delay_ms(5000);
  }
}

