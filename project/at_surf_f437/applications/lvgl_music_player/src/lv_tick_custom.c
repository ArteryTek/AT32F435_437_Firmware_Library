/**
  **************************************************************************
  * @file     lv_tick_custom.c
  * @brief    main interrupt service routines.
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

/* includes ------------------------------------------------------------------*/
#include "lvgl.h"
#include "lv_tick_custom.h"

volatile static uint32_t system_ms = 0;

/**
  * @brief  get ms counter from power on
  * @param  none
  * @retval system ms
  */
uint32_t millis(void)
{
    return system_ms;
}

void tmr7_int_init(u16 arr, u16 psc)
{

  /* enable tmr7 clock */
  crm_periph_clock_enable(CRM_TMR7_PERIPH_CLOCK, TRUE);

  tmr_base_init(TMR7, arr, psc);
  tmr_cnt_dir_set(TMR7, TMR_COUNT_UP);
  tmr_interrupt_enable(TMR7, TMR_OVF_INT, TRUE);

  /* tmr1 overflow interrupt nvic init */
  nvic_priority_group_config(NVIC_PRIORITY_GROUP_0);
  nvic_irq_enable(TMR7_GLOBAL_IRQn, 1, 0);

  /* enable tmr7 */
  tmr_counter_enable(TMR7, TRUE);
}

void TMR7_GLOBAL_IRQHandler(void)
{
  TMR7->ists = 0;;
  system_ms++;
}
