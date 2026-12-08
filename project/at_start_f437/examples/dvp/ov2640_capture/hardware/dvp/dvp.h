/**
  **************************************************************************
  * @file     dvp.h
  * @brief    header file of dvp program
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

/* Define to prevent recursive inclusion -------------------------------------*/
#ifndef __DVP_H
#define __DVP_H

#ifdef __cplusplus
 extern "C" {
#endif

/* Includes ------------------------------------------------------------------*/
#include "at32f435_437.h"

/** @addtogroup AT32F437_periph_examples
  * @{
  */

/** @addtogroup 437_DVP_ov2640_capture
  * @{
  */

extern edma_init_type edma_init_struct;
void dvp_config(void);
void dvp_dma_init(uint32_t mem0addr,uint32_t mem1addr,uint16_t memsize);
void dvp_start(void);
void dvp_stop(void);
void dvp_io_init(void);

/**
  * @}
  */

/**
  * @}
  */

#ifdef __cplusplus
}
#endif

#endif /*__DVP_H */
