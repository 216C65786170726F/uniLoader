/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Copyright (c) 2025, Gabriel Gonzales <216C65786170726F@proton.me> 
 */
#include <board.h>
#include <drivers/framework.h>
#include <lib/simplefb.h>

#ifdef CONFIG_SIMPLE_FB
static struct video_info lg8n_fb = {
	.format = FB_FORMAT_ARGB8888,
	.width = 1080,
	.height = 2400,
	.stride = 4,
	.address = (void *)0x7d9b0000
};
#endif

int lg8n_drv(void)
{
#ifdef CONFIG_SIMPLE_FB
	REGISTER_DRIVER("simplefb", simplefb_probe, &lg8n_fb);
#endif
	return 0;
}

struct board_data board_ops = {
	.name = "tecno-lg8n",
	.ops = {
		.drivers_init = lg8n_drv,
	},
	.quirks = 0
};
