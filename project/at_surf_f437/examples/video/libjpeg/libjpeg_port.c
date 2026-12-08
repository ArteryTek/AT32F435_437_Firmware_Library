/**
  **************************************************************************
  * @file     libjpeg_port.c
  * @brief    contains all the functions for the i2c firmware library
  **************************************************************************
  *
  * Copyright (c) 2025, Artery Technology, All rights reserved.
  * SPDX-License-Identifier: BSD-3-Clause
  *
  **************************************************************************
  */

#include "libjpeg_port.h"

size_t read_file (FIL  *file, uint8_t *buf, uint32_t sizeofbuf)
{
  size_t BytesReadfile ; 

  f_read (file, buf , sizeofbuf, &BytesReadfile); 

  return BytesReadfile;    
}


size_t write_file (FIL  *file, uint8_t *buf, uint32_t sizeofbuf)
{
  size_t BytesWritefile ;  
  
  f_write (file, buf , sizeofbuf, &BytesWritefile);
  return BytesWritefile; 
}
