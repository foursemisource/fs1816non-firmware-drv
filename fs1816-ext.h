/* SPDX-License-Identifier: GPL-2.0+ */
/* fs1816-ext.h -- fs1816 ALSA SoC Audio driver
 *
 * Copyright (C) Fourier Semiconductor Inc. 2016-2026.
 *
 * This program is free software; you can redistribute it and/or modify
 * it under the terms of the GNU General Public License version 2 as
 * published by the Free Software Foundation.
 */

#ifndef __FS1816_EXT_H__
#define __FS1816_EXT_H__

enum fs1816_amp_err {
	FS1816_ERR_OC = 1,	    /* INTS13 */
	FS1816_ERR_ABNORMAL,	/* Abnormal */
	FS1816_ERR_MAX
};

/* i2caddr: i2c client->addr (7bit) */
void fs1816_register_i2c_error_callback(void (*cb)(uint32_t i2caddr));
void fs1816_register_amp_error_callback(void (*cb)(int32_t i2caddr, int32_t err));

#endif
