/**
  **************************************************************************
  * @file     at_surf_f437_board_malloc.h
  * @brief    malloc application libray header file
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

/* define to prevent recursive inclusion -------------------------------------*/
#ifndef __AT_SURF_F437_BOARD_MALLOC_H
#define __AT_SURF_F437_BOARD_MALLOC_H

#ifdef __cplusplus
extern "C" {
#endif

/* includes ------------------------------------------------------------------*/
#include "at32f435_437.h"
#include "stdio.h"

void *at32_malloc(size_t xWantedSize);
void *at32_calloc(size_t nmemb, size_t xWantedSize);
void  at32_free(void * pv);
  
#ifdef __cplusplus
}
#endif

#endif

