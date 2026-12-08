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
#include "at_surf_f437_board_pwm_dac.h"
#include "at_surf_f437_board_lcd.h"

/**
  * @brief  main program
  * @param  none
  * @retval none
  */
int main(void)
{
  uint16_t voltage = 0;

  /* initial system clock */
  system_clock_config();

  /* initial the nvic priority group */
  nvic_priority_group_config(NVIC_PRIORITY_GROUP_4);

  /* initialize delay */
  delay_init();

  /* initialize lcd */
  lcd_init(LCD_DISPLAY_VERTICAL);

  /* initialize pwm dac */
  pwm_dac_init();

  /* display information */
  lcd_string_show(10, 20, 200, 24, 24, (uint8_t *)"PWM DAC Test");

  while(1)
  {
    /* the voltage is increased by 0.1 V each time */
    voltage += 100;

    if(voltage > 3300)
    {
      voltage = 0;
    }

    /* display title */
    lcd_string_show(10, 60, 310, 24, 24, (uint8_t *)"Output Voltage:");

    /* display the current output voltage */
    lcd_float_num_show(200, 60, 310, 24, 24, voltage / 1000.0, 1);

    /* pwm dac output settings */
    pwm_dac_output_voltage_set(voltage);

    delay_ms(300);
  }
}
