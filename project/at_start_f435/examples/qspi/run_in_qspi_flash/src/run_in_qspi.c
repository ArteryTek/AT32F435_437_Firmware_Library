/**
  **************************************************************************
  * @file     run_in_qspi.c
  * @brief    run in qspi program
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

#include "at32f435_437_board.h"
#include "run_in_qspi.h"


/** @addtogroup AT32F435_periph_examples
  * @{
  */

/** @addtogroup 435_QSPI_run_in_qspi_flash
  * @{
  */

/**
  * @brief  check the led toggle in qspi
  * @param  none
  * @retval none
  */
void qspi_run(void)
{
  while(1)
  {
    /* toggle led */
    at32_led_toggle(LED2);
    delay_ms(100);
    at32_led_toggle(LED3);
    delay_ms(100);
    at32_led_toggle(LED4);
    delay_ms(100);
  }
}

/**
  * @}
  */

/**
  * @}
  */
