/*
 * (C) Copyright 2012-2013 Stephen Warren
 *
 * See file CREDITS for list of people who contributed to this
 * project.
 *
 * This program is free software; you can redistribute it and/or
 * modify it under the terms of the GNU General Public License
 * version 2 as published by the Free Software Foundation.
 *
 * This program is distributed in the hope that it will be useful, but
 * WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 */

#include <common.h>
#include <config.h>
#include <asm/io.h>
#include <netdev.h>
#include <asm/global_data.h>
#include <asm/io.h>
#include <asm/gpio.h>

#include "gk7102c_hal_data.h"

#define iowrite32(val, addr) (*(volatile unsigned int *)(addr) = (val))
#define ioread32(addr) (*(volatile unsigned int *)(addr))

DECLARE_GLOBAL_DATA_PTR;

static inline void delay(unsigned long loops)
{
    __asm__ volatile ("1:\n" "subs %0, %1, #1\n"
              "bne 1b"
              : "=r" (loops) : "0" (loops));
}

struct hw_ops *g_hw;

typedef void* (*hal_function_t) (unsigned long, unsigned long, unsigned long, unsigned long, unsigned long);


static inline unsigned int gk_hal_init (int cp_flag)
{
    unsigned int rval = 0;
    unsigned int *haladdress;

    haladdress = (unsigned int *)CONFIG_GK_HAL_ADDR;
    *(volatile u32 *) (CONFIG_U2K_HAL_ADDR) = (u32)haladdress;
    if(1==cp_flag)
    memcpy(haladdress,hal_data,sizeof(hal_data));

    hal_function_t hal_init = (hal_function_t) (haladdress) ;
#if 1
    g_hw = (struct hw_ops *)hal_init (0, 0, 0x90000000, 0xA0000000, 0) ;
#else
    g_hw = &local_hw;
#endif
    return rval ;
}


void gk_hal_print(void)
{
    printf("HAL:   %x \n", g_hw->get_version());
}

static  int cnt;
#ifdef CONFIG_BOARD_EARLY_INIT_F
int board_early_init_f(void)
{
#if 1 //wangbindebug
{
    unsigned int i,j,cnt=0;
    unsigned int addr = 0xc1000000;
    volatile unsigned int *p,*q;
    unsigned int new_addr,old_addr,write_addr;
    p = (volatile unsigned int *)addr;
    q = p;
    *p++ = 0x9000a080;
    *p++ = 0xc1001000;
    *p++ = addr+24;
    *p++ = 0xc1002000;
    *p++ = 0x20;
    *p++ = 0x1a80007;
    *(volatile unsigned int *)0x9000330c = addr;
    write_addr =  *(volatile unsigned int *)0x9000330c;
    *(volatile unsigned int *)0x9000332c = 0xc0000000; 
#if 1
    for(j=0;j<0x7fffffff;j++) 
    {
    for(i=0;i<0xffffffff;i++)
    {
        cnt = i+j;
    }
    }
#else
    for(i=0;i<10;i++)
    {
        mdelay(10);    
    }
#endif
    old_addr = *(q+2);
    new_addr = old_addr;
    printf("DMA new %x\n",*(volatile unsigned int *)0x9000330c);
    new_addr =  *(volatile unsigned int *)0x9000330c;
    if((new_addr!=old_addr)&&(new_addr!=old_addr+24))
    {
        printf("DMA reboot\n");
        *(volatile unsigned int *)0xa0006010 = 540000;
        *(volatile unsigned int *)0xa0006014 = 0x4755;
        *(volatile unsigned int *)0xa0006000 = 0x5;
        while(1);
    }
    else
    {
    }
#if 0    
    else
    {
        printk("DMA is OK\n");
        while((*(volatile unsigned int *)0xf200332c&0x80000000)==0x80000000)
        {
            udelay(1000);
            printk("wait DMA free %x\n",*(volatile unsigned int *)0xf200332c);
        }
        udelay(1000);
        dma_desc->attr = old_attr;
        dma_desc->xfr_count=old_len;
        dma_desc->rpt=old_rpt;      
        ret =  gk_dma_desc_xfr(
            pdata->dma_desc_array_phys + sizeof(gk_dma_req_t) * pdata->last_descr,
            pdata->channel);
        udelay(10);
        new_addr = *(volatile unsigned int *)0xf200330c;
        printk("dma restart old %x,new %x\n",old_addr,new_addr);
    }
#endif    
}
#endif
    gk_hal_init(1);

    return 0;
}
#endif

int gpio_init(void)
{

    gk_gpio_writel(REG_PLL_IOCTRL_MISC2,0x12);        //sflash hold pin, pull up

    goke_gpio_initialize();
    return 0;
}

int phy_gpio_init(void)
{
    u32 usrMemory=0;

    goke_phy_gpio_initialize();

    usrMemory = 0xC0000000 + gd->ram_size - CONFIG_USR_SDRAM_SIZE;
    goke_save_gpio_cfg_to_usr_memory(usrMemory);

    return 0;
}

int board_init(void)
{
    /* After Relocate, we need init hal again*/
    gk_hal_init(0);

    /* arch number of GOKE-Board */
    gd->bd->bi_arch_number = MACH_TYPE_GOKE_TVSTBSOC;
    gd->bd->bi_boot_params = CONFIG_SYS_SDRAM_BASE + 0x100;
    gd->flags = 0;

    #if 0
	if(*(volatile unsigned int *)0xc0000088 != 0x87654321)
	{	
		 printf("wdt is starting\n");
		*(volatile unsigned int *)0xc0000088 = 0x87654321;
		*(volatile unsigned int *)0xa0006010 = 54000000*3;
		*(volatile unsigned int *)0xa000600c = 54000000*3;
		*(volatile unsigned int *)0xa0006000 = 0x5;
	}
	else
	{
		printf("clean wdt\n");
		*(volatile unsigned int *)0xc0000088 = 0;		
	}
	#endif
    icache_enable ();

    return 0;
}

void dram_init_banksize(void)
{
    gd->bd->bi_dram[0].start = CONFIG_SYS_SDRAM_BASE;
    gd->bd->bi_dram[0].size = gd->ram_size;
}

int dram_init(void)
{
    u32  ram_size = 0x04000000;
#ifndef CONFIG_FPGA_BOARD
    u32  ddr = *(volatile u32 *) (0x90002004);
    //printf("ddr = 0x%x\n", ddr);
    if(ddr == 0x00100354) ram_size = 0x08000000;
#endif

    gd->ram_size = get_ram_size((long *)(CONFIG_SYS_SDRAM_BASE),
                ram_size);
    printf("ram_size = 0x%x \n", gd->ram_size);

    return 0;
}

#ifdef CONFIG_DRIVER_GOKE_ETH
int board_eth_init(bd_t *bis)
{
    return goke_eth_initialize(bis);
}
#endif

#ifdef CONFIG_DISPLAY_BOARDINFO
int checkboard(void)
{
    gk_hal_print();
    return 0;
}
#endif

#if defined(CONFIG_GENERIC_MMC)
int board_mmc_init(bd_t *bis)
{
    goke_mmc_init(0);
    return 0;
}
#endif
