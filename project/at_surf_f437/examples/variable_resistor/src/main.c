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
#include "at_surf_f437_board_variable_resistor.h"
#include "at_surf_f437_board_lcd.h"

/**
  * @brief  main program
  * @param  none
  * @retval none
  */
int main(void)
{
  float voltage = 0;
  __IO uint16_t adc_convert_value = 0;

  /* initial system clock */
  system_clock_config();

  /* initial the nvic priority group */
  nvic_priority_group_config(NVIC_PRIORITY_GROUP_4);

  /* initialize delay */
  delay_init();

  /* initialize lcd */
  lcd_init(LCD_DISPLAY_VERTICAL);

  /* initialize variable resistor */
  variable_resistor_init();

  /* display information */
  lcd_string_show(10, 20, 310, 24, 24, (uint8_t *)"Variable resistor Test");

  while(1)
  {
    if(adc_flag_get(VR_ADC,ADC_OCCE_FLAG) ==SET )
    {
       adc_convert_value= VR_ADC->odt;
       /* calculate voltage value */
       voltage = 3.3 * adc_convert_value / 4095;

       /* display voltage */
       lcd_string_show(10, 60, 310, 24, 24, (uint8_t *)"Voltage:");

       /* display voltage value */
       lcd_float_num_show(114, 60, 310, 24, 24, voltage, 3);
     }
  }
}

