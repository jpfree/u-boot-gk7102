/*
 * Copyright 2009 Freescale Semiconductor, Inc.
 *
 * This program is free software; you can redistribute it and/or
 * modify it under the terms of the GNU General Public License as
 * published by the Free Software Foundation; either version 2 of
 * the License, or (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.	 See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program; if not, write to the Free Software
 * Foundation, Inc., 59 Temple Place, Suite 330, Boston,
 * MA 02111-1307 USA
 *
 */

#ifndef _ASM_CONFIG_H_
#define _ASM_CONFIG_H_

#define CONFIG_LMB
#define CONFIG_SYS_BOOT_RAMDISK_HIGH
#define CONFIG_USE_ARCH_MEMCPY  /* use arch memcpy */
#define CONFIG_USE_ARCH_MEMMOVE /* use arch memmove from kernel arch/arm/lib/memmove.S */

#ifdef CONFIG_UBOOT_FAST_STARTUP
#undef CONFIG_DISPLAY_BOARDINFO
#undef CONFIG_BOARD_HARDWARE_INFO
#undef CONFIG_BOOTDELAY
#undef CONFIG_DRIVER_GOKE_ETH
#undef CONFIG_BITBANGMII
#undef CONFIG_CMD_NET
#undef CONFIG_CMD_CDP
#undef CONFIG_CMD_DHCP
#undef CONFIG_CMD_DNS
#undef CONFIG_CMD_LINK_LOCAL
#undef CONFIG_CMD_NFS
#undef CONFIG_CMD_PING
#undef CONFIG_CMD_RARP
#undef CONFIG_CMD_SNTP
#undef CONFIG_CMD_TFTPPUT
#undef CONFIG_CMD_TFTPSRV
#define CONFIG_DISABLE_CONSOLE
#endif

#endif
