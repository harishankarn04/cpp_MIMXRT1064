/*
 * Copyright 2021, 2024 NXP
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#include "lvgl.h"

#define NUM_PANELS      2
#define WIDTH           64     /* per panel */
#define HEIGHT          16
#define TOTAL_WIDTH     (WIDTH * NUM_PANELS)

#define LVGL_BUF_SIZE   (TOTAL_WIDTH * 1 * HEIGHT)

/* Allocate LVGL buffers (cached or non-cached is fine) */

static uint8_t buf1[LVGL_BUF_SIZE];
static uint8_t buf2[LVGL_BUF_SIZE];

static const uint8_t row_map[16] =
{
    0,1,2,3,4,5,6,7,
    8,9,10,11,12,13,14,15
};


/*******************************************************************************
 * Definitions
 ******************************************************************************/

/*******************************************************************************
 * Prototypes
 ******************************************************************************/

/*******************************************************************************
 * Variables
 ******************************************************************************/

/*******************************************************************************
 * Code
 ******************************************************************************/

void lv_port_disp_init(void)
{
	lv_init();

	    lv_display_t *disp = lv_display_create(TOTAL_WIDTH, HEIGHT);

	    lv_display_set_color_format(disp, LV_COLOR_FORMAT_I1);

	    lv_display_set_buffers(
	        disp,
	        buf1,
	        buf2,
	        LVGL_BUF_SIZE,
	        LV_DISPLAY_RENDER_MODE_DIRECT
	    );

//	    lv_display_set_flush_cb(disp, flushDisplay);
}

void lv_port_indev_init(void)
{
}
