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
#include "at_surf_f437_board_infrared_receiver.h"
#include "at_surf_f437_board_lcd.h"

/**
  * @brief  main program
  * @param  none
  * @retval none
  */
int main(void)
{
  uint16_t key_value;

  /* initial system clock */
  system_clock_config();

  /* initial the nvic priority group */
  nvic_priority_group_config(NVIC_PRIORITY_GROUP_4);

  /* initialize delay */
  delay_init();

  /* initialize lcd */
  lcd_init(LCD_DISPLAY_VERTICAL);

  /* initialize infrared receiver*/
  infrared_receiver_init();

  /* display information */
  lcd_string_show(10, 20, 258, 24, 24, (uint8_t *)"Infrared receiver Test");

  while(1)
  {
    /* infrared receiver detection */
    if(infrared_receiver_key_get(&key_value) == SUCCESS)
    {
      /* display key address and cmd */
      lcd_string_show(10, 90, 310, 24, 24, (uint8_t *)"key  address:   ");
      lcd_num_show(178, 90, 310, 24, 24, (uint8_t)(key_value >> 8), 3);

      lcd_string_show(10, 120, 310, 24, 24, (uint8_t *)"key     cmd:   ");
      lcd_num_show(178, 120, 310, 24, 24, (uint8_t)(key_value & 0xFF), 3);
    }

  }
}

