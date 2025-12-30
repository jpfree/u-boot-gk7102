/*
 * drivers/gpio/gk7101s_gpio.c
 *
 * History:
 *
 *  2014/09/18 - [Kewell Liu] created file
 *
 * Copyright (C) 2004-2014, Goke, Inc.
 *
 * This program is free software; you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation; either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program; if not, write to the Free Software
 * Foundation, Inc., 59 Temple Place, Suite 330, Boston, MA 02111-1307 USA
 *
 */

#include <common.h>
#include <config.h>
#include <errno.h>
#include <asm/arch/io.h>
#include <asm/arch/gpio.h>

GPIO_TYPE_E gk_gpio_table[GK_GPIO_FUN_ALL] =
{
    [(GK_GPIO_UNDEFINED)]          = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_SF_CS0)]             = GPIO_TYPE_OUTPUT_SF_CS0,
    [(GK_GPIO_SF_CS1)]             = GPIO_TYPE_OUTPUT_SF_CS1,
    [(GK_GPIO_SPI0_SCLK)]          = GPIO_TYPE_OUTPUT_SPI0_SCLK,
    [(GK_GPIO_SPI0_SI)]            = GPIO_TYPE_INPUT_SPI0_SI,
    [(GK_GPIO_SPI0_SO)]            = GPIO_TYPE_OUTPUT_SPI0_SO,
    [(GK_GPIO_SPI0_HOLD)]          = GPIO_TYPE_OUTPUT_1,
    [(GK_GPIO_SPI0_WP)]            = GPIO_TYPE_OUTPUT_1,
    [(GK_GPIO_SPI0_CS0)]           = GPIO_TYPE_OUTPUT_SPI0_CS0,
    [(GK_GPIO_SPI0_CS1)]           = GPIO_TYPE_OUTPUT_SPI0_CS1,
    [(GK_GPIO_SPI0_CS2)]           = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_SPI0_CS3)]           = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_SPI0_CS4)]           = GPIO_TYPE_OUTPUT_SPI0_CS4,
    [(GK_GPIO_SPI0_CS5)]           = GPIO_TYPE_OUTPUT_SPI0_CS5,
    [(GK_GPIO_SPI0_CS6)]           = GPIO_TYPE_OUTPUT_SPI0_CS6,
    [(GK_GPIO_SPI0_CS7)]           = GPIO_TYPE_OUTPUT_SPI0_CS7,
    [(GK_GPIO_SPI1_SCLK)]          = GPIO_TYPE_OUTPUT_SPI1_SCLK,
    [(GK_GPIO_SPI1_SI)]            = GPIO_TYPE_INPUT_SPI1_SI,
    [(GK_GPIO_SPI1_SO)]            = GPIO_TYPE_OUTPUT_SPI1_SO,
    [(GK_GPIO_SPI1_HOLD)]          = GPIO_TYPE_OUTPUT_1,
    [(GK_GPIO_SPI1_WP)]            = GPIO_TYPE_OUTPUT_1,
    [(GK_GPIO_SPI1_CS0)]           = GPIO_TYPE_OUTPUT_SPI1_CS0,
    [(GK_GPIO_SPI1_CS1)]           = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_SPI1_CS2)]           = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_SPI1_CS3)]           = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_SPI1_CS4)]           = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_SPI1_CS5)]           = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_SPI1_CS6)]           = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_SPI1_CS7)]           = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_UART0_TX)]           = GPIO_TYPE_OUTPUT_UART0_TX,
    [(GK_GPIO_UART0_RX)]           = GPIO_TYPE_INPUT_UART0_RX,
    [(GK_GPIO_UART0_RTS_N)]        = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_UART0_DTR_N)]        = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_UART1_TX)]           = GPIO_TYPE_OUTPUT_UART1_TX,
    [(GK_GPIO_UART1_RX)]           = GPIO_TYPE_INPUT_UART1_RX,
    [(GK_GPIO_UART1_RTS_N)]        = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_UART1_DTR_N)]        = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_UART2_TX)]           = GPIO_TYPE_OUTPUT_UART2_TX,
    [(GK_GPIO_UART2_RX)]           = GPIO_TYPE_INPUT_UART2_RX,
    [(GK_GPIO_UART2_RTS_N)]        = GPIO_TYPE_OUTPUT_UART2_RTS_N,
    [(GK_GPIO_UART2_DTR_N)]        = GPIO_TYPE_OUTPUT_UART2_DTR_N,
    [(GK_GPIO_SDIO0_CLK)]          = GPIO_TYPE_OUTPUT_SD0_CLK,
    [(GK_GPIO_SDIO0_CMD)]          = GPIO_TYPE_INOUT_SD0_CMD,
    [(GK_GPIO_SDIO0_WP_N)]         = GPIO_TYPE_INPUT_SD0_WP_N,
    [(GK_GPIO_SDIO0_CD_N)]         = GPIO_TYPE_INPUT_SD0_CD_N,
    [(GK_GPIO_SDIO0_DATA_0)]       = GPIO_TYPE_INOUT_SD0_DATA_0,
    [(GK_GPIO_SDIO0_DATA_1)]       = GPIO_TYPE_INOUT_SD0_DATA_1,
    [(GK_GPIO_SDIO0_DATA_2)]       = GPIO_TYPE_INOUT_SD0_DATA_2,
    [(GK_GPIO_SDIO0_DATA_3)]       = GPIO_TYPE_INOUT_SD0_DATA_3,
    [(GK_GPIO_SDIO0_DATA_4)]       = GPIO_TYPE_INOUT_SD0_DATA_4,
    [(GK_GPIO_SDIO0_DATA_5)]       = GPIO_TYPE_INOUT_SD0_DATA_5,
    [(GK_GPIO_SDIO0_DATA_6)]       = GPIO_TYPE_INOUT_SD0_DATA_6,
    [(GK_GPIO_SDIO0_DATA_7)]       = GPIO_TYPE_INOUT_SD0_DATA_7,
    [(GK_GPIO_SDIO1_CLK)]          = GPIO_TYPE_OUTPUT_SD1_CLK,
    [(GK_GPIO_SDIO1_CMD)]          = GPIO_TYPE_INOUT_SD1_CMD,
    [(GK_GPIO_SDIO1_WP_N)]         = GPIO_TYPE_INPUT_SD1_WP_N,
    [(GK_GPIO_SDIO1_CD_N)]         = GPIO_TYPE_INPUT_SD1_CD_N,
    [(GK_GPIO_SDIO1_DATA_0)]       = GPIO_TYPE_INOUT_SD1_DATA_0,
    [(GK_GPIO_SDIO1_DATA_1)]       = GPIO_TYPE_INOUT_SD1_DATA_1,
    [(GK_GPIO_SDIO1_DATA_2)]       = GPIO_TYPE_INOUT_SD1_DATA_2,
    [(GK_GPIO_SDIO1_DATA_3)]       = GPIO_TYPE_INOUT_SD1_DATA_3,
    [(GK_GPIO_SDIO1_DATA_4)]       = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_SDIO1_DATA_5)]       = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_SDIO1_DATA_6)]       = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_SDIO1_DATA_7)]       = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_ENET_PHY_TXD_0)]     = GPIO_TYPE_OUTPUT_ENET_PHY_TXD_0,
    [(GK_GPIO_ENET_PHY_TXD_1)]     = GPIO_TYPE_OUTPUT_ENET_PHY_TXD_1,
    [(GK_GPIO_ENET_PHY_TXD_2)]     = GPIO_TYPE_OUTPUT_ENET_PHY_TXD_2,
    [(GK_GPIO_ENET_PHY_TXD_3)]     = GPIO_TYPE_OUTPUT_ENET_PHY_TXD_3,
    [(GK_GPIO_ENET_PHY_TXD_4)]     = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_ENET_PHY_TXD_5)]     = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_ENET_PHY_TXD_6)]     = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_ENET_PHY_TXD_7)]     = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_ENET_PHY_RXD_0)]     = GPIO_TYPE_INPUT_ENET_PHY_RXD_0,
    [(GK_GPIO_ENET_PHY_RXD_1)]     = GPIO_TYPE_INPUT_ENET_PHY_RXD_1,
    [(GK_GPIO_ENET_PHY_RXD_2)]     = GPIO_TYPE_INPUT_ENET_PHY_RXD_2,
    [(GK_GPIO_ENET_PHY_RXD_3)]     = GPIO_TYPE_INPUT_ENET_PHY_RXD_3,
    [(GK_GPIO_ENET_PHY_RXD_4)]     = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_ENET_PHY_RXD_5)]     = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_ENET_PHY_RXD_6)]     = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_ENET_PHY_RXD_7)]     = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_ENET_PHY_CLK_RX)]    = GPIO_TYPE_INPUT_ENET_CLK_RX,
    [(GK_GPIO_ENET_PHY_CLK_TX)]    = GPIO_TYPE_INPUT_ENET_CLK_TX,
    [(GK_GPIO_ENET_PHY_MDC)]       = GPIO_TYPE_OUTPUT_ENET_GMII_MDC_O,
    [(GK_GPIO_ENET_PHY_MDIO)]      = GPIO_TYPE_INOUT_ETH_MDIO,
    [(GK_GPIO_ENET_PHY_COL)]       = GPIO_TYPE_INPUT_ENET_PHY_COL,
    [(GK_GPIO_ENET_PHY_CRS)]       = GPIO_TYPE_INPUT_ENET_PHY_CRS,
    [(GK_GPIO_ENET_PHY_RXER)]      = GPIO_TYPE_INPUT_ENET_PHY_RXER,
    [(GK_GPIO_ENET_PHY_RXDV)]      = GPIO_TYPE_INPUT_ENET_PHY_RXDV,
    [(GK_GPIO_ENET_PHY_TXER)]      = GPIO_TYPE_OUTPUT_ENET_PHY_TXER,
    [(GK_GPIO_ENET_PHY_TXEN)]      = GPIO_TYPE_OUTPUT_ENET_PHY_TXEN,
    [(GK_GPIO_EPHY_LED_0)]         = GPIO_TYPE_OUTPUT_EPHY_LED_0,
    [(GK_GPIO_EPHY_LED_1)]         = GPIO_TYPE_OUTPUT_EPHY_LED_1,
    [(GK_GPIO_EPHY_LED_2)]         = GPIO_TYPE_OUTPUT_EPHY_LED_2,
    [(GK_GPIO_EPHY_LED_3)]         = GPIO_TYPE_OUTPUT_EPHY_LED_3,
    [(GK_GPIO_EPHY_LED_4)]         = GPIO_TYPE_OUTPUT_EPHY_LED_4,
    [(GK_GPIO_EPHY_LED_5)]         = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_EPHY_LED_6)]         = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_EPHY_LED_7)]         = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_PWM_0)]              = GPIO_TYPE_OUTPUT_PWM0_OUT,
    [(GK_GPIO_PWM_1)]              = GPIO_TYPE_OUTPUT_PWM1_OUT,
    [(GK_GPIO_PWM_2)]              = GPIO_TYPE_OUTPUT_PWM2_OUT,
    [(GK_GPIO_PWM_3)]              = GPIO_TYPE_OUTPUT_PWM3_OUT,
    [(GK_GPIO_PWM_4)]              = GPIO_TYPE_OUTPUT_PWM4_OUT,
    [(GK_GPIO_PWM_5)]              = GPIO_TYPE_OUTPUT_PWM5_OUT,
    [(GK_GPIO_PWM_6)]              = GPIO_TYPE_OUTPUT_PWM6_OUT,
    [(GK_GPIO_PWM_7)]              = GPIO_TYPE_OUTPUT_PWM7_OUT,
    [(GK_GPIO_PWM_8)]              = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_PWM_9)]              = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_PWM_10)]             = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_PWM_11)]             = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_PWM_12)]             = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_PWM_13)]             = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_PWM_14)]             = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_PWM_15)]             = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_VD_CLOCK)]           = GPIO_TYPE_OUTPUT_VD_CLOCK,
    [(GK_GPIO_VD_VSYNC)]           = GPIO_TYPE_OUTPUT_VD_VSYNC,
    [(GK_GPIO_VD_HSYNC)]           = GPIO_TYPE_OUTPUT_VD_HSYNC,
    [(GK_GPIO_VD_HVLD)]            = GPIO_TYPE_OUTPUT_VD_HVLD,
    [(GK_GPIO_VD_DATA0)]           = GPIO_TYPE_OUTPUT_VD_DATA0,
    [(GK_GPIO_VD_DATA1)]           = GPIO_TYPE_OUTPUT_VD_DATA1,
    [(GK_GPIO_VD_DATA2)]           = GPIO_TYPE_OUTPUT_VD_DATA2,
    [(GK_GPIO_VD_DATA3)]           = GPIO_TYPE_OUTPUT_VD_DATA3,
    [(GK_GPIO_VD_DATA4)]           = GPIO_TYPE_OUTPUT_VD_DATA4,
    [(GK_GPIO_VD_DATA5)]           = GPIO_TYPE_OUTPUT_VD_DATA5,
    [(GK_GPIO_VD_DATA6)]           = GPIO_TYPE_OUTPUT_VD_DATA6,
    [(GK_GPIO_VD_DATA7)]           = GPIO_TYPE_OUTPUT_VD_DATA7,
    [(GK_GPIO_VD_DATA8)]           = GPIO_TYPE_OUTPUT_VD_DATA8,
    [(GK_GPIO_VD_DATA9)]           = GPIO_TYPE_OUTPUT_VD_DATA9,
    [(GK_GPIO_VD_DATA10)]          = GPIO_TYPE_OUTPUT_VD_DATA10,
    [(GK_GPIO_VD_DATA11)]          = GPIO_TYPE_OUTPUT_VD_DATA11,
    [(GK_GPIO_VD_DATA12)]          = GPIO_TYPE_OUTPUT_VD_DATA12,
    [(GK_GPIO_VD_DATA13)]          = GPIO_TYPE_OUTPUT_VD_DATA13,
    [(GK_GPIO_VD_DATA14)]          = GPIO_TYPE_OUTPUT_VD_DATA14,
    [(GK_GPIO_VD_DATA15)]          = GPIO_TYPE_OUTPUT_VD_DATA15,
    [(GK_GPIO_VD_DATA16)]          = GPIO_TYPE_OUTPUT_VD_DATA16,
    [(GK_GPIO_VD_DATA17)]          = GPIO_TYPE_OUTPUT_VD_DATA17,
    [(GK_GPIO_VD_DATA18)]          = GPIO_TYPE_OUTPUT_VD_DATA18,
    [(GK_GPIO_VD_DATA19)]          = GPIO_TYPE_OUTPUT_VD_DATA19,
    [(GK_GPIO_VD_DATA20)]          = GPIO_TYPE_OUTPUT_VD_DATA20,
    [(GK_GPIO_VD_DATA21)]          = GPIO_TYPE_OUTPUT_VD_DATA21,
    [(GK_GPIO_VD_DATA22)]          = GPIO_TYPE_OUTPUT_VD_DATA22,
    [(GK_GPIO_VD_DATA23)]          = GPIO_TYPE_OUTPUT_VD_DATA23,
    [(GK_GPIO_I80_LCD_RST)]        = GPIO_TYPE_OUTPUT_I80_LCD_RST,
    [(GK_GPIO_I80_RDN)]            = GPIO_TYPE_OUTPUT_I80_RDN,
    [(GK_GPIO_I80_WRN)]            = GPIO_TYPE_OUTPUT_I80_WRN,
    [(GK_GPIO_I80_DCX)]            = GPIO_TYPE_OUTPUT_I80_DCX,
    [(GK_GPIO_I80_CSN)]            = GPIO_TYPE_OUTPUT_I80_CSN,
    [(GK_GPIO_I80_DATA0)]          = GPIO_TYPE_INOUT_I80_DATA0,
    [(GK_GPIO_I80_DATA1)]          = GPIO_TYPE_INOUT_I80_DATA1,
    [(GK_GPIO_I80_DATA2)]          = GPIO_TYPE_INOUT_I80_DATA2,
    [(GK_GPIO_I80_DATA3)]          = GPIO_TYPE_INOUT_I80_DATA3,
    [(GK_GPIO_I80_DATA4)]          = GPIO_TYPE_INOUT_I80_DATA4,
    [(GK_GPIO_I80_DATA5)]          = GPIO_TYPE_INOUT_I80_DATA5,
    [(GK_GPIO_I80_DATA6)]          = GPIO_TYPE_INOUT_I80_DATA6,
    [(GK_GPIO_I80_DATA7)]          = GPIO_TYPE_INOUT_I80_DATA7,
    [(GK_GPIO_I80_DATA8)]          = GPIO_TYPE_INOUT_I80_DATA8,
    [(GK_GPIO_I80_OUTPUT_DATA0)]   = GPIO_TYPE_OUTPUT_I80_DATA0,
    [(GK_GPIO_I80_OUTPUT_DATA1)]   = GPIO_TYPE_OUTPUT_I80_DATA1,
    [(GK_GPIO_I80_OUTPUT_DATA2)]   = GPIO_TYPE_OUTPUT_I80_DATA2,
    [(GK_GPIO_I80_OUTPUT_DATA3)]   = GPIO_TYPE_OUTPUT_I80_DATA3,
    [(GK_GPIO_I80_OUTPUT_DATA4)]   = GPIO_TYPE_OUTPUT_I80_DATA4,
    [(GK_GPIO_I80_OUTPUT_DATA5)]   = GPIO_TYPE_OUTPUT_I80_DATA5,
    [(GK_GPIO_I80_OUTPUT_DATA6)]   = GPIO_TYPE_OUTPUT_I80_DATA6,
    [(GK_GPIO_I80_OUTPUT_DATA7)]   = GPIO_TYPE_OUTPUT_I80_DATA7,
    [(GK_GPIO_I80_OUTPUT_DATA8)]   = GPIO_TYPE_OUTPUT_I80_DATA8,
    [(GK_GPIO_I80_INPUT_DATA0)]    = GPIO_TYPE_INPUT_I80_DATA0,
    [(GK_GPIO_I80_INPUT_DATA1)]    = GPIO_TYPE_INPUT_I80_DATA1,
    [(GK_GPIO_I80_INPUT_DATA2)]    = GPIO_TYPE_INPUT_I80_DATA2,
    [(GK_GPIO_I80_INPUT_DATA3)]    = GPIO_TYPE_INPUT_I80_DATA3,
    [(GK_GPIO_I80_INPUT_DATA4)]    = GPIO_TYPE_INPUT_I80_DATA4,
    [(GK_GPIO_I80_INPUT_DATA5)]    = GPIO_TYPE_INPUT_I80_DATA5,
    [(GK_GPIO_I80_INPUT_DATA6)]    = GPIO_TYPE_INPUT_I80_DATA6,
    [(GK_GPIO_I80_INPUT_DATA7)]    = GPIO_TYPE_INPUT_I80_DATA7,
    [(GK_GPIO_I80_INPUT_DATA8)]    = GPIO_TYPE_INPUT_I80_DATA8,
    [(GK_GPIO_I2C0_CLK)]           = GPIO_TYPE_INOUT_I2C0_CLK,
    [(GK_GPIO_I2C0_DATA)]          = GPIO_TYPE_INOUT_I2C0_DATA,
    [(GK_GPIO_I2C1_CLK)]           = GPIO_TYPE_INOUT_I2C1_CLK,
    [(GK_GPIO_I2C1_DATA)]          = GPIO_TYPE_INOUT_I2C1_DATA,
    [(GK_GPIO_I2C2_CLK)]           = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_I2C2_DATA)]          = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_AO0_MCLK)]           = GPIO_TYPE_OUTPUT_AOMCLK,
    [(GK_GPIO_AO0_BCLK)]           = GPIO_TYPE_OUTPUT_AOBCLK,
    [(GK_GPIO_AO0_LRCLK)]          = GPIO_TYPE_OUTPUT_AOLRCLK,
    [(GK_GPIO_AO0_DATA)]           = GPIO_TYPE_OUTPUT_AO_DATA0,
    [(GK_GPIO_AO1_MCLK)]           = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_AO1_BCLK)]           = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_AO1_LRCLK)]          = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_AO1_DATA)]           = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_AI0_MCLK)]           = GPIO_TYPE_INPUT_CLK_AU,
    [(GK_GPIO_AI0_BCLK)]           = GPIO_TYPE_INPUT_I2S_CLK,
    [(GK_GPIO_AI0_LRCLK)]          = GPIO_TYPE_INPUT_I2S_WS,
    [(GK_GPIO_AI0_DATA)]           = GPIO_TYPE_INPUT_I2S_SI,
    [(GK_GPIO_AI1_MCLK)]           = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_AI1_BCLK)]           = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_AI1_LRCLK)]          = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_AI1_DATA)]           = GPIO_TYPE_UNDEFINED,
    [(GK_GPIO_OUTPUT_0)]           = GPIO_TYPE_OUTPUT_0,
    [(GK_GPIO_OUTPUT_1)]           = GPIO_TYPE_OUTPUT_1,
    [(GK_GPIO_INPUT_0)]            = GPIO_TYPE_INPUT_0,
    [(GK_GPIO_INPUT_1)]            = GPIO_TYPE_INPUT_1,
    [(GK_GPIO_INPUT)]              = GPIO_TYPE_INPUT,
    [(GK_GPIO_SENSOR_POWER)]       = GPIO_TYPE_OUTPUT_1,
    [(GK_GPIO_SENSOR_RESET)]       = GPIO_TYPE_OUTPUT_1,
    [(GK_GPIO_PHY_RESET)]          = GPIO_TYPE_OUTPUT_1,
    [(GK_GPIO_PHY_SPEED_LED)]      = GPIO_TYPE_OUTPUT_EPHY_LED_3,
    [(GK_GPIO_PHY_LINK_LED)]       = GPIO_TYPE_OUTPUT_EPHY_LED_0,
    [(GK_GPIO_PHY_DATA_LED)]       = GPIO_TYPE_OUTPUT_EPHY_LED_1,
    [(GK_GPIO_IR_LED_CTRL)]        = GPIO_TYPE_OUTPUT_1,
    [(GK_GPIO_IR_DETECT)]          = GPIO_TYPE_INPUT_0,
    [(GK_GPIO_IR_CUT1)]            = GPIO_TYPE_OUTPUT_0,
    [(GK_GPIO_IR_CUT2)]            = GPIO_TYPE_OUTPUT_0,
    [(GK_GPIO_ALARM_IN)]           = GPIO_TYPE_INPUT_0,
    [(GK_GPIO_ALARM_OUT)]          = GPIO_TYPE_OUTPUT_0,
    [(GK_GPIO_USB_HOST)]           = GPIO_TYPE_OUTPUT_1,
    [(GK_GPIO_USB_OTG)]            = GPIO_TYPE_INPUT_1,
    [(GK_GPIO_SDIO0_POWER)]        = GPIO_TYPE_OUTPUT_1,
    [(GK_GPIO_SDIO1_POWER)]        = GPIO_TYPE_OUTPUT_1,
    [(GK_GPIO_PMU_CTL)]            = GPIO_TYPE_OUTPUT_1,
    [(GK_GPIO_JTAG_TRSTN)]         = GPIO_TYPE_INPUT_JTAG_TRSTN,
    [(GK_GPIO_JTAG_TCK)]           = GPIO_TYPE_INPUT_JTAG_TCK,
    [(GK_GPIO_JTAG_TMS)]           = GPIO_TYPE_INPUT_JTAG_TMS,
    [(GK_GPIO_JTAG_TDI)]           = GPIO_TYPE_INPUT_JTAG_TDI,
    [(GK_GPIO_JTAG_TDO)]           = GPIO_TYPE_OUTPUT_JTAG_TDO,
    [(GK_GPIO_TIMER1_CLK)]         = GPIO_TYPE_INPUT_TIMER1_CLK,
    [(GK_GPIO_TIMER2_CLK)]         = GPIO_TYPE_INPUT_TIMER2_CLK,
    [(GK_GPIO_TIMER3_CLK)]         = GPIO_TYPE_INPUT_TIMER3_CLK,
    [(GK_GPIO_RCT_CLK_OUT1)]       = GPIO_TYPE_OUTPUT_RCT_CLK_OUT1,
    [(GK_GPIO_RCT_CLK_OUT2)]       = GPIO_TYPE_OUTPUT_RCT_CLK_OUT2,
};

static int init_tag = 0;

static void goke_gpio_get_outcfg(u32 gpioid, u32* pvalue)
{
    *pvalue = gk_gpio_readl(GPIO0_OUTPUT_CFG_REG + (gpioid << 2));
}

static void goke_gpio_set_outcfg(u32 gpioid, u32 value)
{
    gk_gpio_writel((GPIO0_OUTPUT_CFG_REG + (gpioid << 2)), value);
}

static void goke_gpio_get_incfg(u32 value, u32* pgpioid)
{
    *pgpioid = gk_gpio_readl(GPIO0_INPUT_CFG_REG + (value << 2));
}

void goke_gpio_set_incfg(u32 value, u32 gpioid)
{
    gk_gpio_writel((GPIO0_INPUT_CFG_REG + (value << 2)), gpioid);
}

static void goke_get_pll_ioctl_gpio(u32 gpioid, u32* pvalue)
{
    *pvalue = gk_rct_readl(REG_PLL_IOCTRL_GPIO + (gpioid << 2));
}

static void goke_set_pll_ioctl_gpio(u32 gpioid, u32 value)
{
    gk_rct_writel((REG_PLL_IOCTRL_GPIO + (gpioid << 2)), value);
}

static void goke_gpio_set_out(u32 gpioid, u32 value)
{
    if (value == GPIO_LOW) {
        gk_gpio_clrbitsl((GPIO0_OUTPUT_CFG_REG + (gpioid << 2)), 1);
    } else {
        gk_gpio_setbitsl((GPIO0_OUTPUT_CFG_REG + (gpioid << 2)), 1);
    }
}

static int goke_gpio_func_config(u32 gpioid, u32 func)
{
    int             retval = 0;
    unsigned int    inreg = 0, outreg = 0;
    u32 gtype;
    PLL_IOCTRL_GPIO_S ioctl;
    // write only registry
    //goke_gpio_get_incfg(gpioid, &inreg);
    //goke_gpio_get_outcfg(gpioid, &outreg);
    if(func < GK_GPIO_FUN_ALL)
    {
        gtype = gk_gpio_table[func];
        if(gtype == GK_GPIO_UNDEFINED)
        {
            return 0;
        }
    }
    else
    {
        gtype = func;
    }

    if((GPIO_GET_FUNC(gtype) > GPIO_FUNC_INOUT) || (gtype == GPIO_TYPE_UNDEFINED))
    {
        if(0 != init_tag)
            printf("%s: invalid GPIO func %d for GPIO:%d.\n", __func__, gtype, gpioid);
        return -EINVAL;
    }

    if(GPIO_GET_IN_SEL(gtype) >= 2)
    {
        inreg &= (~REG_CONFIG_IN_OUT_SEL);
        inreg |= (GPIO_GET_IN_SEL(gtype) - 2);
    }

    outreg &= (~(REG_OUTCFG_OEN_SELECT | REG_CONFIG_IN_OUT_SEL));
    outreg |= (GPIO_GET_OUT_SEL(gtype) | (GPIO_GET_OEN_SEL(gtype) << 8));

    if(GPIO_GET_OEN_INVERT(gtype))
    {
        outreg |= (GPIO_GET_OEN_INVERT(gtype) << 15);
    }
    outreg |= (GPIO_GET_OUT_INVERT(gtype) << 14);

    if(GPIO_GET_FUNC(gtype) != GPIO_FUNC_OUT)
    {
        if(0 != init_tag)
            printf("%s: Input GPIO:%d.\n", __func__, gpioid);
        // must >=2 can set
        if(GPIO_GET_IN_SEL(gtype) >= 2)
        {
            goke_gpio_set_incfg((GPIO_GET_IN_SEL(gtype) - 2), gpioid);
        }
    }

    goke_gpio_set_outcfg(gpioid, outreg);

    if(GPIO_GET_IOCTRL(gtype))
    {
        if(gpioid<4)//gpio0-3
        {
            goke_get_pll_ioctl_gpio((55-gpioid)/4, (u32 *)&(ioctl.all));
            switch(gpioid%4)
            {
            case 0:
                ioctl.bitc.io2 = GPIO_GET_IOCTRL(gtype);
                break;
            case 1:
                ioctl.bitc.io0 = GPIO_GET_IOCTRL(gtype);
                break;
            case 2:
                ioctl.bitc.io1 = GPIO_GET_IOCTRL(gtype);
                break;
            case 3:
                ioctl.bitc.io3 = GPIO_GET_IOCTRL(gtype);
                break;
            }
            goke_set_pll_ioctl_gpio((55-gpioid)/4, ioctl.all);
        }
        else if(gpioid<52)//gpio4-51
        {
            goke_get_pll_ioctl_gpio((55-gpioid)/4, (u32 *)&(ioctl.all));
            switch(gpioid%4)
            {
            case 0:
                ioctl.bitc.io1 = GPIO_GET_IOCTRL(gtype);
                break;
            case 1:
                ioctl.bitc.io2 = GPIO_GET_IOCTRL(gtype);
                break;
            case 2:
                ioctl.bitc.io0 = GPIO_GET_IOCTRL(gtype);
                break;
            case 3:
                ioctl.bitc.io3 = GPIO_GET_IOCTRL(gtype);
                break;
            }
            goke_set_pll_ioctl_gpio((55-gpioid)/4, ioctl.all);
        }
        else if(gpioid<56)//gpio52-55
        {
            goke_get_pll_ioctl_gpio((55-gpioid)/4, (u32 *)&(ioctl.all));
            switch(gpioid%4)
            {
            case 0:
                ioctl.bitc.io1 = GPIO_GET_IOCTRL(gtype);
                break;
            case 1:
                ioctl.bitc.io0 = GPIO_GET_IOCTRL(gtype);
                break;
            case 2:
                ioctl.bitc.io2 = GPIO_GET_IOCTRL(gtype);
                break;
            case 3:
                ioctl.bitc.io3 = GPIO_GET_IOCTRL(gtype);
                break;
            }
            goke_set_pll_ioctl_gpio((55-gpioid)/4, ioctl.all);
        }
        else//gpio56-62
        {
            goke_get_pll_ioctl_gpio(gpioid/4, (u32 *)&(ioctl.all));
            switch(gpioid%4)
            {
            case 0:
                ioctl.bitc.io0 = GPIO_GET_IOCTRL(gtype);
                break;
            case 1:
                ioctl.bitc.io1 = GPIO_GET_IOCTRL(gtype);
                break;
            case 2:
                ioctl.bitc.io2 = GPIO_GET_IOCTRL(gtype);
                break;
            case 3:
                ioctl.bitc.io3 = GPIO_GET_IOCTRL(gtype);
                break;
            }
            goke_set_pll_ioctl_gpio(gpioid/4, ioctl.all);
        }
    }

    return retval;

}

static  void goke_gpio_inline_set(u32 offset, int value)
{
    goke_gpio_set_out(offset, value);
}

static  int goke_gpio_inline_get(u32 offset)
{
    u32 val = 0, gpioid;


    if(offset <= 31)
    {
        val = gk_gpio_readl(GPIO0_BASE + GPIO_DIN_LOW_OFFSET);
        gpioid = offset;
    }
    else
    {
        gpioid = offset - 32;
        val = gk_gpio_readl(GPIO0_BASE + GPIO_DIN_HIGH_OFFSET);
    }

    val = (val >> gpioid) & 0x1;
    return (val ? GPIO_HIGH : GPIO_LOW);

}

void goke_gpio_config(int id, u32 func)
{
    if(id > GPIO_TOTAL_NUM){
        if(0 != init_tag)
            printf("%s: Invalid argument\n",  __func__);
        return;
    }

    if(goke_gpio_func_config((u32)id, func))
    {
        if(0 != init_tag)
            printf("%s: failed to configure GPIO %d for func %d.\n", __func__, id, func);
    }
}

void goke_gpio_set(int id, int value)
{
    if(id > GPIO_TOTAL_NUM){
        printf("%s: Invalid argument\n",  __func__);
        return;
    }

    goke_gpio_inline_set((u32)id, value);
}

int goke_gpio_get(int id)
{
    if(id > GPIO_TOTAL_NUM){
        printf("%s: Invalid argument\n",  __func__);
        return 0;
    }

    return goke_gpio_inline_get((u32)id);
}

/* ==========================================================================*/
int goke_set_gpio_output(struct goke_gpio_io_info *pinfo, u32 on)
{
    int                 retval = 0;

    if (pinfo == NULL) {
        printf("%s: pinfo is NULL.\n", __func__);
        retval = -1;
        goto goke_set_gpio_output_can_sleep_exit;
    }
    if (pinfo->gpio_id < 0 ) {
        printf("%s: wrong gpio id %d.\n", __func__, pinfo->gpio_id);
        retval = -1;
        goto goke_set_gpio_output_can_sleep_exit;
    }

    if (pinfo->gpio_id >= GPIO_TOTAL_NUM)
    {
        printf("%s: try expander gpio id %d.\n",
            __func__, pinfo->gpio_id);
        retval = -1;
        goto goke_set_gpio_output_can_sleep_exit;
    }
    else
    {
       if (on) {
            goke_gpio_config(pinfo->gpio_id, GK_GPIO_OUTPUT_1);
        } else {
            goke_gpio_config(pinfo->gpio_id, GK_GPIO_OUTPUT_0);
        }
    }
    mdelay(pinfo->active_delay);

goke_set_gpio_output_can_sleep_exit:
    return retval;
}

u32 goke_get_gpio_input(struct goke_gpio_io_info *pinfo)
{
    u32                 gpio_value = 0;

    if (pinfo == NULL) {
        printf("%s: pinfo is NULL.\n", __func__);
        goto goke_get_gpio_input_can_sleep_exit;
    }
    if (pinfo->gpio_id < 0 ) {
        printf("%s: wrong gpio id %d.\n", __func__, pinfo->gpio_id);
        goto goke_get_gpio_input_can_sleep_exit;
    }

    if (pinfo->gpio_id >= GPIO_TOTAL_NUM) {
        printf("%s: try expander gpio id %d.\n",
            __func__, pinfo->gpio_id);
        goto goke_get_gpio_input_can_sleep_exit;
    }else {
        goke_gpio_config(pinfo->gpio_id, GK_GPIO_INPUT_0);
            mdelay(pinfo->active_delay);
        gpio_value = goke_gpio_get(pinfo->gpio_id);
    }

    printf("%s: {gpio[%d], level[%s], delay[%dms]} get[%d].\n",
        __func__, pinfo->gpio_id,
        pinfo->active_level ? "HIGH" : "LOW",
        pinfo->active_delay, gpio_value);

goke_get_gpio_input_can_sleep_exit:
    return (gpio_value == pinfo->active_level) ? 1 : 0;
}

int goke_set_gpio_reset(struct goke_gpio_io_info *pinfo)
{
    int                 retval = 0;

    if (pinfo == NULL) {
        printf("%s: pinfo is NULL.\n", __func__);
        retval = -1;
        goto goke_set_gpio_reset_can_sleep_exit;
    }
    if (pinfo->gpio_id < 0 ) {
        printf("%s: wrong gpio id %d.\n", __func__, pinfo->gpio_id);
        retval = -1;
        goto goke_set_gpio_reset_can_sleep_exit;
    }

    printf("%s: Reset gpio[%d], level[%s], delay[%dms].\n",
        __func__, pinfo->gpio_id,
        pinfo->active_level ? "HIGH" : "LOW",
        pinfo->active_delay);
    if (pinfo->gpio_id >= GPIO_TOTAL_NUM) {
        printf("%s: try expander gpio id %d.\n",
            __func__, pinfo->gpio_id);
        retval = -1;
        goto goke_set_gpio_reset_can_sleep_exit;
    } else {
        goke_gpio_config(pinfo->gpio_id, GK_GPIO_OUTPUT_0);
        goke_gpio_set(pinfo->gpio_id, pinfo->active_level);
        mdelay(pinfo->active_delay);
        goke_gpio_set(pinfo->gpio_id, !pinfo->active_level);
        mdelay(pinfo->active_delay);
    }

goke_set_gpio_reset_can_sleep_exit:
    return retval;
}

#ifdef CONFIG_PHY_USE_SD_CLK
/*----------------------------------------------------------------------------*/
/* registers                                                                  */
/*----------------------------------------------------------------------------*/

typedef union { /* SDIO_Control01Reg */
    u32 all;
    struct {
        u32 softwareresetall            : 1;
        u32 softwareresetcmdline        : 1;
        u32 softwareresetdatline        : 1;
        u32                             : 5;
        u32 datatimeoutcountervalue     : 4;
        u32                             : 4;
        u32 internalclken               : 1;
        u32 internalclkstable           : 1;
        u32 sdclken                     : 1;
        u32                             : 5;
        u32 sdclkfreselect              : 8;
    } bitc;
} GH_SDIO_CONTROL01REG_S;

typedef union { /* SDIO_Control00Reg */
    u32 all;
    struct {
        u32 ledcontrol                  : 1;
        u32 datatrawidth                : 1;
        u32 sd8bitmode                  : 1;
        u32 hostspeeden                 : 1;
        u32                             : 2;
        u32 carddetecttestlevel         : 1;
        u32 carddetectsigdet            : 1;
        u32 sdbuspower                  : 1;
        u32 sdbusvoltageselect          : 3;
        u32                             : 4;
        u32 stopatblkgapreq             : 1;
        u32 rwaitcontrol                : 1;
        u32 continuereq                 : 1;
        u32 intatblkgap                 : 1;
        u32 driveccsd                   : 1;
        u32 spimode                     : 1;
        u32 booten                      : 1;
        u32 altbooten                   : 1;
        u32 wakeupevetenoncardins       : 1;
        u32 wakeupevetenoncardint       : 1;
        u32 wakeupevetenoncardrem       : 1;
        u32                             : 5;
    } bitc;
} GH_SDIO_CONTROL00REG_S;

void GH_SDIO_set_Control01Reg_SoftwareResetAll(u8 data)
{
    GH_SDIO_CONTROL01REG_S d;
    d.all = gk_sd_readl(REG_SDIO_SFRST_CONTROL);
    d.bitc.softwareresetall = data;
    gk_sd_writel(REG_SDIO_SFRST_CONTROL,d.all);
}

void GH_SDIO_set_Control01Reg_SoftwareResetCmdLine(u8 data)
{
    GH_SDIO_CONTROL01REG_S d;
    d.all = gk_sd_readl(REG_SDIO_SFRST_CONTROL);
    d.bitc.softwareresetcmdline = data;
    gk_sd_writel(REG_SDIO_SFRST_CONTROL,d.all);
}

void GH_SDIO_set_Control01Reg_SoftwareResetDatLine(u8 data)
{
    GH_SDIO_CONTROL01REG_S d;
    d.all = gk_sd_readl(REG_SDIO_SFRST_CONTROL);
    d.bitc.softwareresetdatline = data;
    gk_sd_writel(REG_SDIO_SFRST_CONTROL,d.all);
}

static void sdioSoftReset(void)
{
    GH_SDIO_set_Control01Reg_SoftwareResetAll(1);
    GH_SDIO_set_Control01Reg_SoftwareResetCmdLine(1);
    GH_SDIO_set_Control01Reg_SoftwareResetDatLine(1);
}

void GH_SDIO_set_Control01Reg_SdClkEn(u8 data)
{
    GH_SDIO_CONTROL01REG_S d;
    d.all = gk_sd_readl(REG_SDIO_SFRST_CONTROL);
    d.bitc.sdclken = data;
    gk_sd_writel(REG_SDIO_SFRST_CONTROL,d.all);
}

static void sdioClockOnOff(u32 on)
{
    if (on == 0)
    {
        GH_SDIO_set_Control01Reg_SdClkEn(0);
    }
    else
    {
        GH_SDIO_set_Control01Reg_SdClkEn(1);
    }
}

void GH_SDIO_set_Control01Reg_SdclkFreSelect(u8 data)
{
    GH_SDIO_CONTROL01REG_S d;
    d.all = gk_sd_readl(REG_SDIO_SFRST_CONTROL);
    d.bitc.sdclkfreselect = data;
    gk_sd_writel(REG_SDIO_SFRST_CONTROL,d.all);
}

void GH_SDIO_set_Control01Reg_InternalClkEn(u8 data)
{
    GH_SDIO_CONTROL01REG_S d;
    d.all = gk_sd_readl(REG_SDIO_SFRST_CONTROL);
    d.bitc.internalclken = data;
    gk_sd_writel(REG_SDIO_SFRST_CONTROL,d.all);
}

u32  GH_SDIO_get_Control01Reg(void)
{
    u32 value = gk_sd_readl(REG_SDIO_SFRST_CONTROL);

    return value;
}

void GH_SDIO_set_Control00Reg_SdBusVoltageSelect(u8 data)
{
    GH_SDIO_CONTROL00REG_S d;
    d.all = gk_sd_readl(REG_SDIO_CONTROL00REG);
    d.bitc.sdbusvoltageselect = data;
    gk_sd_writel(REG_SDIO_CONTROL00REG,d.all);
}

u32  GH_SDIO_get_CapReg(void)
{
    u32 value = gk_sd_readl(REG_SDIO_CAPREG);
    return value;
}

void GH_SDIO_set_Control00Reg_SdBusPower(u8 data)
{
    GH_SDIO_CONTROL00REG_S d;
    d.all = gk_sd_readl(REG_SDIO_CONTROL00REG);
    d.bitc.sdbuspower = data;
    gk_sd_writel(REG_SDIO_CONTROL00REG,d.all);
}

static void sdioSelectVoltage(void)
{
    u32 caps;
    caps=GH_SDIO_get_CapReg();

    if(caps & 0x1<<24)
    {
        GH_SDIO_set_Control00Reg_SdBusVoltageSelect(0x7);
        GH_SDIO_set_Control00Reg_SdBusPower(1);

    }
    else if(caps & 0x1<<25)
    {
        GH_SDIO_set_Control00Reg_SdBusVoltageSelect(0x6);
        GH_SDIO_set_Control00Reg_SdBusPower(1);
    }
    else if(caps & 0x1<<26)
    {
        GH_SDIO_set_Control00Reg_SdBusVoltageSelect(0x5);
        GH_SDIO_set_Control00Reg_SdBusPower(1);
    }
}

static void sdioSetClockDiv( u8 div)
{

    GH_SDIO_set_Control01Reg_SdclkFreSelect(div);
    GH_SDIO_set_Control01Reg_InternalClkEn(1);

    while(1)
    {
        if((GH_SDIO_get_Control01Reg() & (0x1<<17)))
              break;
    }
    sdioClockOnOff(1);
}

void GH_SDIO_set_Control01Reg_DataTimeoutCounterValue(u8 data)
{
    GH_SDIO_CONTROL01REG_S d;
    d.all = gk_readl(REG_SDIO_SFRST_CONTROL);
    d.bitc.datatimeoutcountervalue = data;
    gk_sd_writel(REG_SDIO_SFRST_CONTROL,d.all);
}

static void sdioSetTimeoutControl(u8 timeout)
{
    GH_SDIO_set_Control01Reg_DataTimeoutCounterValue(timeout);
}

void GH_SDIO_set_Control00Reg_HostSpeedEn(u8 data)
{
    GH_SDIO_CONTROL00REG_S d;
    d.all = gk_readl(REG_SDIO_CONTROL00REG);
    d.bitc.hostspeeden = data;
    gk_sd_writel(REG_SDIO_CONTROL00REG,d.all);
}

void GH_SDIO_set_Control00Reg_DataTraWidth(u8 data)
{
    GH_SDIO_CONTROL00REG_S d;
    d.all = gk_readl(REG_SDIO_CONTROL00REG);
    d.bitc.datatrawidth = data;
    gk_sd_writel(REG_SDIO_CONTROL00REG,d.all);
}

static void sdioSetHostctlSpeed(u8 mode)
{
    GH_SDIO_set_Control00Reg_HostSpeedEn(mode);
}

static void sdioSetHostctlWidth(u8 mode)
{
    GH_SDIO_set_Control00Reg_DataTraWidth(mode);
}

void GH_SDIO_set_NorIntStatusReg(u16 data)
{
    gk_sd_writew(REG_SDIO_NOR_INT_STA,data);
}
void GH_SDIO_set_ErrIntStatusReg(u16 data)
{
    gk_sd_writew(REG_SDIO_ERR_INT_STA,data);
}

u16  GH_SDIO_get_NorIntStatusReg(void)
{
    u16 value = gk_sd_readw(REG_SDIO_NOR_INT_STA);

    return value;
}
u16  GH_SDIO_get_ErrIntStatusReg(void)
{
    u16 value = gk_sd_readw(REG_SDIO_ERR_INT_STA);

    return value;
}

void GH_SDIO_set_NorIntStatusEnReg(u16 data)
{
    gk_sd_writew(REG_SDIO_NOR_INT_STA_EN,data);
}
void GH_SDIO_set_ErrIntStatusEnReg(u16 data)
{
    gk_sd_writew(REG_SDIO_ERR_INT_STA_EN,data);
}

void GH_SDIO_set_NorIntSigEnReg(u16 data)
{
    gk_sd_writew(REG_SDIO_NOR_INT_SIG_EN,data);
}
void GH_SDIO_set_ErrIntSigEnReg(u16 data)
{
    gk_sd_writew(REG_SDIO_ERR_INT_SIG_EN,data);
}

#define SDIO_INT_STATUS_EN  (1 | 1<<1 | 1<<3 | 1<<4 |1<<5 | 1<<6 | 1<<7)
#define SDIO_INT_SIG_EN     (1 | 1<<1 | 1<<3 | 1<<4 |1<<5 | 1<<6 | 1<<7)
static void sdioEnableIntStatus(void)
{
    /*clear int*/
    if(GH_SDIO_get_NorIntStatusReg() & (0x1 << 15))
    {
        GH_SDIO_set_ErrIntStatusReg(GH_SDIO_get_ErrIntStatusReg());
        GH_SDIO_set_NorIntStatusReg(GH_SDIO_get_NorIntStatusReg());
    }

    GH_SDIO_set_NorIntStatusEnReg(0x0);
    GH_SDIO_set_NorIntStatusEnReg( SDIO_INT_STATUS_EN);
    GH_SDIO_set_ErrIntStatusEnReg( 0xffff);
}

static void sdioEnableIntSig(void)
{
    GH_SDIO_set_NorIntSigEnReg(0);
    GH_SDIO_set_NorIntSigEnReg( SDIO_INT_SIG_EN);
    GH_SDIO_set_ErrIntSigEnReg( 0xffff);
}

static void GD_SDIO_Rest(void)
{
    sdioSoftReset();
    sdioClockOnOff(0);
    sdioSetClockDiv(0x00);
    sdioSelectVoltage();
    sdioSetTimeoutControl(0xe);
    sdioSetHostctlSpeed(0);
    sdioSetHostctlWidth(1);
    /*clear interrupt status*/
    GH_SDIO_set_NorIntStatusReg(GH_SDIO_get_NorIntStatusReg());
    GH_SDIO_set_ErrIntStatusReg(GH_SDIO_get_ErrIntStatusReg());

    sdioEnableIntStatus();
    sdioEnableIntSig();
    printf("GD_SDIO_Rest\r\n");
}
#endif


gpio_cfg_t gk_all_gpio_cfg;

void goke_save_gpio_cfg_to_usr_memory(u32 usrMemory)
{
#if 0
    printf("[GPIO CFG] gpio   count = %d\n",gk_all_gpio_cfg.gpio_count);
    printf("[GPIO CFG] intphy count = %d\n",gk_all_gpio_cfg.intphy_gpio_count);
    printf("[GPIO CFG] extphy count = %d\n",gk_all_gpio_cfg.extphy_gpio_count);
    printf("[GPIO CFG] IR LED CTL    (%d)\n",gk_all_gpio_cfg.ir_led_ctl);
    printf("[GPIO CFG] IR CUT1       (%d)\n",gk_all_gpio_cfg.ir_cut1);
    printf("[GPIO CFG] IR CUT2       (%d)\n",gk_all_gpio_cfg.ir_cut2);
    printf("[GPIO CFG] SENSOR Reset  (%d)\n",gk_all_gpio_cfg.sensor_reset);
    printf("[GPIO CFG] PHY Reset     (%d)\n",gk_all_gpio_cfg.phy_reset);
    printf("[GPIO CFG] PHY Speed Led (%d)\n",gk_all_gpio_cfg.phy_speed_led);
    printf("[GPIO CFG] SPI0 EN       (%d)\n",gk_all_gpio_cfg.spi0_en0);
    printf("[GPIO CFG] SPI1 EN       (%d)\n",gk_all_gpio_cfg.spi1_en0);
    printf("[GPIO CFG] USB HOST      (%d)\n",gk_all_gpio_cfg.sd_detect);
    printf("[GPIO CFG] SD Detect     (%d)\n",gk_all_gpio_cfg.usb_host);
    printf("[GPIO CFG] SD Power      (%d)\n",gk_all_gpio_cfg.sd_power);
#endif

    memcpy((u8*)usrMemory,(u8*)&gk_all_gpio_cfg,sizeof(gk_all_gpio_cfg));
}

void goke_gpio_initialize()
{
    int i;
    int size;
    const gpio_info_t gpio_chip[] = {SYSTEM_GPIO_XREF_TABLE};

    size = sizeof(gpio_chip) / sizeof(struct gpio_info);
    for(i = 0; i < size; i++)
    {
        if(gpio_chip[i].gpio_type != GK_GPIO_UNDEFINED)
            goke_gpio_config(gpio_chip[i].gpio_id, gpio_chip[i].gpio_type);
    }

    gk_gpio_writel(REG_GPIO_IN_EN,0x00000001);
#if 1
    gk_rct_writel(REG_PLL_IOCTRL_MISC2,0x00000011);
#endif
    init_tag = 1;

#ifdef CONFIG_PHY_USE_SD_CLK
    GD_SDIO_Rest();
#endif

}

void goke_phy_gpio_initialize()
{
    int i,j;
    int size,size1;
    char *s = NULL;
    char *s1 = NULL;
    char gpio_env[10];
    int phy_type = 0;
#if defined(CONFIG_USE_EXT_PHY)
    s = getenv ("phytype");
    phy_type = s ? (int)simple_strtol(s, NULL, 10) : CONFIG_USE_EXT_PHY;
#endif
    const gpio_info_t uart_gpio_chip[] = {SYSTEM_GPIO_UART_TABLE};

    memset((u8 *)&gk_all_gpio_cfg,0,sizeof(gk_all_gpio_cfg));
    gk_all_gpio_cfg.ir_led_ctl  = GPIO_COUNT;
    gk_all_gpio_cfg.ir_cut1     = GPIO_COUNT;
    gk_all_gpio_cfg.ir_cut2     = GPIO_COUNT;
    gk_all_gpio_cfg.sensor_reset= GPIO_COUNT;
    gk_all_gpio_cfg.phy_reset   = GPIO_COUNT;
    gk_all_gpio_cfg.phy_speed_led = GPIO_COUNT;
    gk_all_gpio_cfg.spi0_en0    = GPIO_COUNT;
    gk_all_gpio_cfg.spi1_en0    = GPIO_COUNT;
    gk_all_gpio_cfg.pwm0        = GPIO_COUNT;
    gk_all_gpio_cfg.pwm1        = GPIO_COUNT;
    gk_all_gpio_cfg.pwm2        = GPIO_COUNT;
    gk_all_gpio_cfg.pwm3        = GPIO_COUNT;
    gk_all_gpio_cfg.usb_host    = GPIO_COUNT;
    gk_all_gpio_cfg.sd_detect   = GPIO_COUNT;
    gk_all_gpio_cfg.sd_power    = GPIO_COUNT;
    gk_all_gpio_cfg.sd1_detect  = GPIO_COUNT;
    gk_all_gpio_cfg.sd1_power   = GPIO_COUNT;

    s = getenv ("phytype");
    phy_type = s ? (int)simple_strtol(s, NULL, 10) : 0;
    sprintf(gpio_env, "gpio_%d", phy_type?1:0);
    s = getenv(gpio_env);
    if(s)
    {
        size = sizeof(gk_all_gpio_cfg.gpio_chip) / sizeof(struct gpio_info);
        size1 = sizeof(uart_gpio_chip) / sizeof(struct gpio_info);
        gk_all_gpio_cfg.gpio_count = GPIO_COUNT;
        for(i = 0; i < GPIO_COUNT; i++)
        {
            gk_all_gpio_cfg.gpio_chip[i].gpio_id    = i;
            for(j = 0; j < size1; j++)
            {
                if(uart_gpio_chip[j].gpio_id == i)
                {
                    if((uart_gpio_chip[j].gpio_type == GK_GPIO_UART0_TX) ||
                       (uart_gpio_chip[j].gpio_type == GK_GPIO_UART0_RX) ||
                       (uart_gpio_chip[j].gpio_type == GK_GPIO_SF_CS0))
                    {
                        break;
                    }
                }
            }
            if(s == NULL)
            {
                // default use GK_GPIO_INPUT_0
                gk_all_gpio_cfg.gpio_chip[i].gpio_type  = GK_GPIO_INPUT_0;
                continue;
            }
            gk_all_gpio_cfg.gpio_chip[i].gpio_type  = simple_strtol(s, &s1, 10);
            if(j<size1)
            {
                // recover UART0/SF0 GPIO
                gk_all_gpio_cfg.gpio_chip[i].gpio_type  = uart_gpio_chip[j].gpio_type;
            }
            s = s1;
            // something is error.
            if(s[0] != ',')
            {
                s = NULL;
                continue;
                //return;
            }
            s++;
        }
        gk_all_gpio_cfg.extphy_gpio_count = 0;
        gk_all_gpio_cfg.intphy_gpio_count = 0;
    }
    else
    {
        const gpio_info_t gpio_chip[]    = {SYSTEM_GPIO_XREF_TABLE};
        const gpio_info_t ext_phy_gpio[] = {SYSTEM_GPIO_EXTPHY_TABLE};
        const gpio_info_t int_phy_gpio[] = {SYSTEM_GPIO_INTPHY_TABLE};

        size = sizeof(gpio_chip) / sizeof(struct gpio_info);
        size1 = sizeof(uart_gpio_chip) / sizeof(struct gpio_info);
        gk_all_gpio_cfg.gpio_count = GPIO_COUNT;
        for(i = 0; i < size; i++)
        {
            gk_all_gpio_cfg.gpio_chip[gpio_chip[i].gpio_id].gpio_id    = gpio_chip[i].gpio_id;
            for(j = 0; j < size1; j++)
            {
                if(uart_gpio_chip[j].gpio_id == gpio_chip[i].gpio_id)
                {
                    if((uart_gpio_chip[j].gpio_type == GK_GPIO_UART0_TX) ||
                       (uart_gpio_chip[j].gpio_type == GK_GPIO_UART0_RX) ||
                       (uart_gpio_chip[j].gpio_type == GK_GPIO_SF_CS0))
                    {
                        break;
                    }
                }
            }
            gk_all_gpio_cfg.gpio_chip[gpio_chip[i].gpio_id].gpio_type  = gpio_chip[i].gpio_type;
            if(j<size1)
            {
                // recover UART0/SF0 GPIO
                gk_all_gpio_cfg.gpio_chip[gpio_chip[i].gpio_id].gpio_type  = uart_gpio_chip[j].gpio_type;
            }
        }
        if(phy_type)
        {
            size = sizeof(ext_phy_gpio) / sizeof(struct gpio_info);
            for(i = 0; i < size; i++)
            {
                gk_all_gpio_cfg.gpio_chip[ext_phy_gpio[i].gpio_id].gpio_id    = ext_phy_gpio[i].gpio_id;
                for(j = 0; j < size1; j++)
                {
                    if(uart_gpio_chip[j].gpio_id == ext_phy_gpio[i].gpio_id)
                    {
                        if((uart_gpio_chip[j].gpio_type == GK_GPIO_UART0_TX) ||
                           (uart_gpio_chip[j].gpio_type == GK_GPIO_UART0_RX) ||
                           (uart_gpio_chip[j].gpio_type == GK_GPIO_SF_CS0))
                        {
                            break;
                        }
                    }
                }
                gk_all_gpio_cfg.gpio_chip[ext_phy_gpio[i].gpio_id].gpio_type  = ext_phy_gpio[i].gpio_type;
                if(j<size1)
                {
                    // recover UART0/SF0 GPIO
                    gk_all_gpio_cfg.gpio_chip[ext_phy_gpio[i].gpio_id].gpio_type  = uart_gpio_chip[j].gpio_type;
                }
            }
        }
        else
        {
            size = sizeof(int_phy_gpio) / sizeof(struct gpio_info);
            for(i = 0; i < size; i++)
            {
                gk_all_gpio_cfg.gpio_chip[int_phy_gpio[i].gpio_id].gpio_id    = int_phy_gpio[i].gpio_id;
                for(j = 0; j < size1; j++)
                {
                    if(uart_gpio_chip[j].gpio_id == int_phy_gpio[i].gpio_id)
                    {
                        if((uart_gpio_chip[j].gpio_type == GK_GPIO_UART0_TX) ||
                           (uart_gpio_chip[j].gpio_type == GK_GPIO_UART0_RX) ||
                           (uart_gpio_chip[j].gpio_type == GK_GPIO_SF_CS0))
                        {
                            break;
                        }
                    }
                }
                gk_all_gpio_cfg.gpio_chip[int_phy_gpio[i].gpio_id].gpio_type  = int_phy_gpio[i].gpio_type;
                if(j<size1)
                {
                    // recover UART0/SF0 GPIO
                    gk_all_gpio_cfg.gpio_chip[int_phy_gpio[i].gpio_id].gpio_type  = uart_gpio_chip[j].gpio_type;
                }
            }
        }
        gk_all_gpio_cfg.extphy_gpio_count = 0;
        gk_all_gpio_cfg.intphy_gpio_count = 0;
    }
    size = sizeof(gk_all_gpio_cfg.gpio_chip) / sizeof(struct gpio_info);
    for(i = 0; i < size; i++)
    {
        if(gk_all_gpio_cfg.gpio_chip[i].gpio_type == GK_GPIO_IR_LED_CTRL)
            gk_all_gpio_cfg.ir_led_ctl  = gk_all_gpio_cfg.gpio_chip[i].gpio_id;
        if(gk_all_gpio_cfg.gpio_chip[i].gpio_type == GK_GPIO_IR_CUT1)
            gk_all_gpio_cfg.ir_cut1     = gk_all_gpio_cfg.gpio_chip[i].gpio_id;
        if(gk_all_gpio_cfg.gpio_chip[i].gpio_type == GK_GPIO_IR_CUT2)
            gk_all_gpio_cfg.ir_cut2     = gk_all_gpio_cfg.gpio_chip[i].gpio_id;
        if(gk_all_gpio_cfg.gpio_chip[i].gpio_type == GK_GPIO_SENSOR_RESET)
            gk_all_gpio_cfg.sensor_reset= gk_all_gpio_cfg.gpio_chip[i].gpio_id;
        if(gk_all_gpio_cfg.gpio_chip[i].gpio_type == GK_GPIO_PHY_RESET)
            gk_all_gpio_cfg.phy_reset   = gk_all_gpio_cfg.gpio_chip[i].gpio_id;
        if(gk_all_gpio_cfg.gpio_chip[i].gpio_type == GK_GPIO_PHY_SPEED_LED)
            gk_all_gpio_cfg.phy_speed_led = gk_all_gpio_cfg.gpio_chip[i].gpio_id;
        if(gk_all_gpio_cfg.gpio_chip[i].gpio_type == GK_GPIO_SPI0_CS0)
            gk_all_gpio_cfg.spi0_en0    = gk_all_gpio_cfg.gpio_chip[i].gpio_id;
        if(gk_all_gpio_cfg.gpio_chip[i].gpio_type == GK_GPIO_SPI1_CS0)
            gk_all_gpio_cfg.spi1_en0    = gk_all_gpio_cfg.gpio_chip[i].gpio_id;
        if(gk_all_gpio_cfg.gpio_chip[i].gpio_type == GK_GPIO_PWM_0)
            gk_all_gpio_cfg.pwm0        = gk_all_gpio_cfg.gpio_chip[i].gpio_id;
        if(gk_all_gpio_cfg.gpio_chip[i].gpio_type == GK_GPIO_PWM_1)
            gk_all_gpio_cfg.pwm1        = gk_all_gpio_cfg.gpio_chip[i].gpio_id;
        if(gk_all_gpio_cfg.gpio_chip[i].gpio_type == GK_GPIO_PWM_2)
            gk_all_gpio_cfg.pwm2        = gk_all_gpio_cfg.gpio_chip[i].gpio_id;
        if(gk_all_gpio_cfg.gpio_chip[i].gpio_type == GK_GPIO_PWM_3)
            gk_all_gpio_cfg.pwm3        = gk_all_gpio_cfg.gpio_chip[i].gpio_id;
        if(gk_all_gpio_cfg.gpio_chip[i].gpio_type == GK_GPIO_USB_HOST)
            gk_all_gpio_cfg.usb_host    = gk_all_gpio_cfg.gpio_chip[i].gpio_id;
        if(gk_all_gpio_cfg.gpio_chip[i].gpio_type == GK_GPIO_SDIO0_CD_N)
            gk_all_gpio_cfg.sd_detect   = gk_all_gpio_cfg.gpio_chip[i].gpio_id;
        if(gk_all_gpio_cfg.gpio_chip[i].gpio_type == GK_GPIO_SDIO0_POWER)
            gk_all_gpio_cfg.sd_power    = gk_all_gpio_cfg.gpio_chip[i].gpio_id;
        if(gk_all_gpio_cfg.gpio_chip[i].gpio_type == GK_GPIO_SDIO1_CD_N)
            gk_all_gpio_cfg.sd1_detect  = gk_all_gpio_cfg.gpio_chip[i].gpio_id;
        if(gk_all_gpio_cfg.gpio_chip[i].gpio_type == GK_GPIO_SDIO1_POWER)
            gk_all_gpio_cfg.sd1_power   = gk_all_gpio_cfg.gpio_chip[i].gpio_id;
    }

    gk_all_gpio_cfg.soc_type    = CONFIG_SOC_TYPE;

    strncpy((char *)gk_all_gpio_cfg.board_type, CONFIG_BOARD_TYPE, sizeof(gk_all_gpio_cfg.board_type));
    gk_all_gpio_cfg.board_version   = CONFIG_BOARD_VARSION_CODE;
    gk_all_gpio_cfg.reserve1        = 0x0;

    //save extra device info
    switch (phy_type)
    {
        case 2://externel PHY 50MHz
            gk_all_gpio_cfg.ext_phy_clk = 50;
            break;
        case 1://externel PHY 25MHz
            gk_all_gpio_cfg.ext_phy_clk = 25;
            break;
        case 0://internel PHY
            gk_all_gpio_cfg.ext_phy_clk = 0;
            break;
        default: //Use default 25MHz
            gk_all_gpio_cfg.ext_phy_clk = 25;
            break;
    }

    gk_all_gpio_cfg.reserve2        = 0x0;
    for(i = 0; i < gk_all_gpio_cfg.gpio_count; i++)
    {
        if(gk_all_gpio_cfg.gpio_chip[i].gpio_type != GK_GPIO_UNDEFINED)
        {
            goke_gpio_config(gk_all_gpio_cfg.gpio_chip[i].gpio_id, gk_all_gpio_cfg.gpio_chip[i].gpio_type);
        }
    }
}

