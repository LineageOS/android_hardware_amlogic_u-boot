/* SPDX-License-Identifier: (GPL-2.0+ OR MIT) */
/*
 * board/amlogic/sm1_odroidc4_v1/firmware/scp_task/pwm_ctrl.h
 *
 * Copyright (C) 2020 Amlogic, Inc. All rights reserved.
 *
 */

#ifndef __PWM_CTRL_H__
#define __PWM_CTRL_H__

static int pwm_voltage_table_ee[][2] = {
	{ 0x090007,  800},
	{ 0x080008,  810},
	{ 0x070009,  820},
	{ 0x06000a,  830},
	{ 0x05000b,  840},
	{ 0x04000c,  850},
	{ 0x03000d,  860},
	{ 0x02000e,  870},
	{ 0x01000f,  880},
	{ 0x000010,  890},
};

#ifdef CONFIG_BT_RCU
extern int read_event(void);
extern void host_init_uart(void);
#endif

#endif //__PWM_CTRL_H__
