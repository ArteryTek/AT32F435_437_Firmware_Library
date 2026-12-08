/**
  **************************************************************************
  * @file     at_surf_f437_board_joystick.c
  * @brief    the driver library of the joystick
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

#include "at_surf_f437_board_joystick.h"

/**
  * @brief  joystick init.
  * @param  none.
  * @retval none.
  */
void joystick_init(void)
{
  pca9555_init(PCA_I2C_CLKCTRL_100K);

  pca9555_input_mode_config(JOY_LEFT_PIN | JOY_RIGHT_PIN | JOY_UP_PIN  | JOY_DOWN_PIN | JOY_ENTER_PIN);
}

/**
  * @brief  returns which button have press down
  * @param  none
  * @retval the button have press down
  */
joy_type joystick_press(void)
{
  static uint8_t pressed = 1;
  static uint16_t io_last = 0xFFFF;
  uint16_t io_status;

  io_status = pca9555_input_data_read();

  io_status = io_status & (JOY_LEFT_PIN | JOY_RIGHT_PIN | JOY_UP_PIN | JOY_DOWN_PIN | JOY_ENTER_PIN);

  if(io_last != io_status)
  {
    io_last = io_status;

    /* get button state in at_start board */
    if((pressed == 1) && (JOY_LEFT_DOWN() || JOY_RIGHT_DOWN() || JOY_UP_DOWN() || JOY_DOWN_DOWN() || JOY_ENTER_DOWN()))
    {
      /* debounce */
      pressed = 0;

      if(JOY_LEFT_DOWN())
      {
        return JOY_LEFT;
      }
      else if(JOY_RIGHT_DOWN())
      {
        return JOY_RIGHT;
      }
      else if(JOY_UP_DOWN())
      {
        return JOY_UP;
      }
      else if(JOY_DOWN_DOWN())
      {
        return JOY_DOWN;
      }
      else if(JOY_ENTER_DOWN())
      {
        return JOY_ENTER;
      }
    }
    else if(JOY_LEFT_RELEASE() && JOY_RIGHT_RELEASE() && JOY_UP_RELEASE() && JOY_DOWN_RELEASE() && JOY_ENTER_RELEASE())
    {
      pressed = 1;
    }
  }

  return JOY_NONE;
}
