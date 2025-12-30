/*!
*****************************************************************************
** \file        common/cmd_gkgpio.c
**
** \version     $Id: cmd_gkgpio.c 12380 2017-07-18 02:08:18Z yulindeng $
**
** \brief
**
** \attention   THIS SAMPLE CODE IS PROVIDED AS IS. GOKE MICROELECTRONICS
**              ACCEPTS NO RESPONSIBILITY OR LIABILITY FOR ANY ERRORS OR
**              OMMISSIONS
**
** (C) Copyright 2012-2016 by GOKE MICROELECTRONICS CO.,LTD
**
*****************************************************************************
*/
#include <common.h>
#include <command.h>
#include <net.h>
#include <asm/gpio.h>

char gk_gpio_name_table[GK_GPIO_FUN_ALL][20] =
{
    [(GK_GPIO_UNDEFINED)]           = "UNDEFINED",
    [(GK_GPIO_SF_CS0)]              = "SF_CS0",
    [(GK_GPIO_SF_CS1)]              = "SF_CS1",
    [(GK_GPIO_SF_HOLD)]             = "SF_HOLD",
    [(GK_GPIO_SF_WP)]               = "SF_WP",
    [(GK_GPIO_SPI0_SCLK)]           = "SPI0_SCLK",
    [(GK_GPIO_SPI0_SI)]             = "SPI0_SI",
    [(GK_GPIO_SPI0_SO)]             = "SPI0_SO",
    [(GK_GPIO_SPI0_HOLD)]           = "SPI0_HOLD",
    [(GK_GPIO_SPI0_WP)]             = "SPI0_WP",
    [(GK_GPIO_SPI0_CS0)]            = "SPI0_CS0",
    [(GK_GPIO_SPI0_CS1)]            = "SPI0_CS1",
    [(GK_GPIO_SPI0_CS2)]            = "SPI0_CS2",
    [(GK_GPIO_SPI0_CS3)]            = "SPI0_CS3",
    [(GK_GPIO_SPI0_CS4)]            = "SPI0_CS4",
    [(GK_GPIO_SPI0_CS5)]            = "SPI0_CS5",
    [(GK_GPIO_SPI0_CS6)]            = "SPI0_CS6",
    [(GK_GPIO_SPI0_CS7)]            = "SPI0_CS7",
    [(GK_GPIO_SPI1_SCLK)]           = "SPI1_SCLK",
    [(GK_GPIO_SPI1_SI)]             = "SPI1_SI",
    [(GK_GPIO_SPI1_SO)]             = "SPI1_SO",
    [(GK_GPIO_SPI1_HOLD)]           = "SPI1_HOLD",
    [(GK_GPIO_SPI1_WP)]             = "SPI1_WP",
    [(GK_GPIO_SPI1_CS0)]            = "SPI1_CS0",
    [(GK_GPIO_SPI1_CS1)]            = "SPI1_CS1",
    [(GK_GPIO_SPI1_CS2)]            = "SPI1_CS2",
    [(GK_GPIO_SPI1_CS3)]            = "SPI1_CS3",
    [(GK_GPIO_SPI1_CS4)]            = "SPI1_CS4",
    [(GK_GPIO_SPI1_CS5)]            = "SPI1_CS5",
    [(GK_GPIO_SPI1_CS6)]            = "SPI1_CS6",
    [(GK_GPIO_SPI1_CS7)]            = "SPI1_CS7",
    [(GK_GPIO_UART0_TX)]            = "UART0_TX",
    [(GK_GPIO_UART0_RX)]            = "UART0_RX",
    [(GK_GPIO_UART0_RTS_N)]         = "UART0_RTS_N",
    [(GK_GPIO_UART0_DTR_N)]         = "UART0_DTR_N",
    [(GK_GPIO_UART1_TX)]            = "UART1_TX",
    [(GK_GPIO_UART1_RX)]            = "UART1_RX",
    [(GK_GPIO_UART1_RTS_N)]         = "UART1_RTS_N",
    [(GK_GPIO_UART1_DTR_N)]         = "UART1_DTR_N",
    [(GK_GPIO_UART2_TX)]            = "UART2_TX",
    [(GK_GPIO_UART2_RX)]            = "UART2_RX",
    [(GK_GPIO_UART2_RTS_N)]         = "UART2_RTS_N",
    [(GK_GPIO_UART2_DTR_N)]         = "UART2_DTR_N",
    [(GK_GPIO_SDIO0_CLK)]           = "SDIO0_CLK",
    [(GK_GPIO_SDIO0_CMD)]           = "SDIO0_CMD",
    [(GK_GPIO_SDIO0_WP_N)]          = "SDIO0_WP_N",
    [(GK_GPIO_SDIO0_CD_N)]          = "SDIO0_CD_N",
    [(GK_GPIO_SDIO0_DATA_0)]        = "SDIO0_DATA_0",
    [(GK_GPIO_SDIO0_DATA_1)]        = "SDIO0_DATA_1",
    [(GK_GPIO_SDIO0_DATA_2)]        = "SDIO0_DATA_2",
    [(GK_GPIO_SDIO0_DATA_3)]        = "SDIO0_DATA_3",
    [(GK_GPIO_SDIO0_DATA_4)]        = "SDIO0_DATA_4",
    [(GK_GPIO_SDIO0_DATA_5)]        = "SDIO0_DATA_5",
    [(GK_GPIO_SDIO0_DATA_6)]        = "SDIO0_DATA_6",
    [(GK_GPIO_SDIO0_DATA_7)]        = "SDIO0_DATA_7",
    [(GK_GPIO_SDIO1_CLK)]           = "SDIO1_CLK",
    [(GK_GPIO_SDIO1_CMD)]           = "SDIO1_CMD",
    [(GK_GPIO_SDIO1_WP_N)]          = "SDIO1_WP_N",
    [(GK_GPIO_SDIO1_CD_N)]          = "SDIO1_CD_N",
    [(GK_GPIO_SDIO1_DATA_0)]        = "SDIO1_DATA_0",
    [(GK_GPIO_SDIO1_DATA_1)]        = "SDIO1_DATA_1",
    [(GK_GPIO_SDIO1_DATA_2)]        = "SDIO1_DATA_2",
    [(GK_GPIO_SDIO1_DATA_3)]        = "SDIO1_DATA_3",
    [(GK_GPIO_SDIO1_DATA_4)]        = "SDIO1_DATA_4",
    [(GK_GPIO_SDIO1_DATA_5)]        = "SDIO1_DATA_5",
    [(GK_GPIO_SDIO1_DATA_6)]        = "SDIO1_DATA_6",
    [(GK_GPIO_SDIO1_DATA_7)]        = "SDIO1_DATA_7",
    [(GK_GPIO_ENET_PHY_TXD_0)]      = "ENET_PHY_TXD_0",
    [(GK_GPIO_ENET_PHY_TXD_1)]      = "ENET_PHY_TXD_1",
    [(GK_GPIO_ENET_PHY_TXD_2)]      = "ENET_PHY_TXD_2",
    [(GK_GPIO_ENET_PHY_TXD_3)]      = "ENET_PHY_TXD_3",
    [(GK_GPIO_ENET_PHY_TXD_4)]      = "ENET_PHY_TXD_4",
    [(GK_GPIO_ENET_PHY_TXD_5)]      = "ENET_PHY_TXD_5",
    [(GK_GPIO_ENET_PHY_TXD_6)]      = "ENET_PHY_TXD_6",
    [(GK_GPIO_ENET_PHY_TXD_7)]      = "ENET_PHY_TXD_7",
    [(GK_GPIO_ENET_PHY_RXD_0)]      = "ENET_PHY_RXD_0",
    [(GK_GPIO_ENET_PHY_RXD_1)]      = "ENET_PHY_RXD_1",
    [(GK_GPIO_ENET_PHY_RXD_2)]      = "ENET_PHY_RXD_2",
    [(GK_GPIO_ENET_PHY_RXD_3)]      = "ENET_PHY_RXD_3",
    [(GK_GPIO_ENET_PHY_RXD_4)]      = "ENET_PHY_RXD_4",
    [(GK_GPIO_ENET_PHY_RXD_5)]      = "ENET_PHY_RXD_5",
    [(GK_GPIO_ENET_PHY_RXD_6)]      = "ENET_PHY_RXD_6",
    [(GK_GPIO_ENET_PHY_RXD_7)]      = "ENET_PHY_RXD_7",
    [(GK_GPIO_ENET_PHY_CLK_RX)]     = "ENET_PHY_CLK_RX",
    [(GK_GPIO_ENET_PHY_CLK_TX)]     = "ENET_PHY_CLK_TX",
    [(GK_GPIO_ENET_PHY_MDC)]        = "ENET_PHY_MDC",
    [(GK_GPIO_ENET_PHY_MDIO)]       = "ENET_PHY_MDIO",
    [(GK_GPIO_ENET_PHY_COL)]        = "ENET_PHY_COL",
    [(GK_GPIO_ENET_PHY_CRS)]        = "ENET_PHY_CRS",
    [(GK_GPIO_ENET_PHY_RXER)]       = "ENET_PHY_RXER",
    [(GK_GPIO_ENET_PHY_RXDV)]       = "ENET_PHY_RXDV",
    [(GK_GPIO_ENET_PHY_TXER)]       = "ENET_PHY_TXER",
    [(GK_GPIO_ENET_PHY_TXEN)]       = "ENET_PHY_TXEN",
    [(GK_GPIO_EPHY_LED_0)]          = "EPHY_LED_0",
    [(GK_GPIO_EPHY_LED_1)]          = "EPHY_LED_1",
    [(GK_GPIO_EPHY_LED_2)]          = "EPHY_LED_2",
    [(GK_GPIO_EPHY_LED_3)]          = "EPHY_LED_3",
    [(GK_GPIO_EPHY_LED_4)]          = "EPHY_LED_4",
    [(GK_GPIO_EPHY_LED_5)]          = "EPHY_LED_5",
    [(GK_GPIO_EPHY_LED_6)]          = "EPHY_LED_6",
    [(GK_GPIO_EPHY_LED_7)]          = "EPHY_LED_7",
    [(GK_GPIO_PWM_0)]               = "PWM_0",
    [(GK_GPIO_PWM_1)]               = "PWM_1",
    [(GK_GPIO_PWM_2)]               = "PWM_2",
    [(GK_GPIO_PWM_3)]               = "PWM_3",
    [(GK_GPIO_PWM_4)]               = "PWM_4",
    [(GK_GPIO_PWM_5)]               = "PWM_5",
    [(GK_GPIO_PWM_6)]               = "PWM_6",
    [(GK_GPIO_PWM_7)]               = "PWM_7",
    [(GK_GPIO_PWM_8)]               = "PWM_8",
    [(GK_GPIO_PWM_9)]               = "PWM_9",
    [(GK_GPIO_PWM_10)]              = "PWM_10",
    [(GK_GPIO_PWM_11)]              = "PWM_11",
    [(GK_GPIO_PWM_12)]              = "PWM_12",
    [(GK_GPIO_PWM_13)]              = "PWM_13",
    [(GK_GPIO_PWM_14)]              = "PWM_14",
    [(GK_GPIO_PWM_15)]              = "PWM_15",
    [(GK_GPIO_VD_CLOCK)]            = "VD_CLOCK",
    [(GK_GPIO_VD_VSYNC)]            = "VD_VSYNC",
    [(GK_GPIO_VD_HSYNC)]            = "VD_HSYNC",
    [(GK_GPIO_VD_HVLD)]             = "VD_HVLD",
    [(GK_GPIO_VD_DATA0)]            = "VD_DATA0",
    [(GK_GPIO_VD_DATA1)]            = "VD_DATA1",
    [(GK_GPIO_VD_DATA2)]            = "VD_DATA2",
    [(GK_GPIO_VD_DATA3)]            = "VD_DATA3",
    [(GK_GPIO_VD_DATA4)]            = "VD_DATA4",
    [(GK_GPIO_VD_DATA5)]            = "VD_DATA5",
    [(GK_GPIO_VD_DATA6)]            = "VD_DATA6",
    [(GK_GPIO_VD_DATA7)]            = "VD_DATA7",
    [(GK_GPIO_VD_DATA8)]            = "VD_DATA8",
    [(GK_GPIO_VD_DATA9)]            = "VD_DATA9",
    [(GK_GPIO_VD_DATA10)]           = "VD_DATA10",
    [(GK_GPIO_VD_DATA11)]           = "VD_DATA11",
    [(GK_GPIO_VD_DATA12)]           = "VD_DATA12",
    [(GK_GPIO_VD_DATA13)]           = "VD_DATA13",
    [(GK_GPIO_VD_DATA14)]           = "VD_DATA14",
    [(GK_GPIO_VD_DATA15)]           = "VD_DATA15",
    [(GK_GPIO_VD_DATA16)]           = "VD_DATA16",
    [(GK_GPIO_VD_DATA17)]           = "VD_DATA17",
    [(GK_GPIO_VD_DATA18)]           = "VD_DATA18",
    [(GK_GPIO_VD_DATA19)]           = "VD_DATA19",
    [(GK_GPIO_VD_DATA20)]           = "VD_DATA20",
    [(GK_GPIO_VD_DATA21)]           = "VD_DATA21",
    [(GK_GPIO_VD_DATA22)]           = "VD_DATA22",
    [(GK_GPIO_VD_DATA23)]           = "VD_DATA23",
    [(GK_GPIO_I80_LCD_RST)]         = "I80_LCD_RST",
    [(GK_GPIO_I80_RDN)]             = "I80_RDN",
    [(GK_GPIO_I80_WRN)]             = "I80_WRN",
    [(GK_GPIO_I80_DCX)]             = "I80_DCX",
    [(GK_GPIO_I80_CSN)]             = "I80_CSN",
    [(GK_GPIO_I80_DATA0)]           = "I80_DATA0",
    [(GK_GPIO_I80_DATA1)]           = "I80_DATA1",
    [(GK_GPIO_I80_DATA2)]           = "I80_DATA2",
    [(GK_GPIO_I80_DATA3)]           = "I80_DATA3",
    [(GK_GPIO_I80_DATA4)]           = "I80_DATA4",
    [(GK_GPIO_I80_DATA5)]           = "I80_DATA5",
    [(GK_GPIO_I80_DATA6)]           = "I80_DATA6",
    [(GK_GPIO_I80_DATA7)]           = "I80_DATA7",
    [(GK_GPIO_I80_DATA8)]           = "I80_DATA8",
    [(GK_GPIO_I80_OUTPUT_DATA0)]    = "I80_OUTPUT_DATA0",
    [(GK_GPIO_I80_OUTPUT_DATA1)]    = "I80_OUTPUT_DATA1",
    [(GK_GPIO_I80_OUTPUT_DATA2)]    = "I80_OUTPUT_DATA2",
    [(GK_GPIO_I80_OUTPUT_DATA3)]    = "I80_OUTPUT_DATA3",
    [(GK_GPIO_I80_OUTPUT_DATA4)]    = "I80_OUTPUT_DATA4",
    [(GK_GPIO_I80_OUTPUT_DATA5)]    = "I80_OUTPUT_DATA5",
    [(GK_GPIO_I80_OUTPUT_DATA6)]    = "I80_OUTPUT_DATA6",
    [(GK_GPIO_I80_OUTPUT_DATA7)]    = "I80_OUTPUT_DATA7",
    [(GK_GPIO_I80_OUTPUT_DATA8)]    = "I80_OUTPUT_DATA8",
    [(GK_GPIO_I80_INPUT_DATA0)]     = "I80_INPUT_DATA0",
    [(GK_GPIO_I80_INPUT_DATA1)]     = "I80_INPUT_DATA1",
    [(GK_GPIO_I80_INPUT_DATA2)]     = "I80_INPUT_DATA2",
    [(GK_GPIO_I80_INPUT_DATA3)]     = "I80_INPUT_DATA3",
    [(GK_GPIO_I80_INPUT_DATA4)]     = "I80_INPUT_DATA4",
    [(GK_GPIO_I80_INPUT_DATA5)]     = "I80_INPUT_DATA5",
    [(GK_GPIO_I80_INPUT_DATA6)]     = "I80_INPUT_DATA6",
    [(GK_GPIO_I80_INPUT_DATA7)]     = "I80_INPUT_DATA7",
    [(GK_GPIO_I80_INPUT_DATA8)]     = "I80_INPUT_DATA8",
    [(GK_GPIO_I2C0_CLK)]            = "I2C0_CLK",
    [(GK_GPIO_I2C0_DATA)]           = "I2C0_DATA",
    [(GK_GPIO_I2C1_CLK)]            = "I2C1_CLK",
    [(GK_GPIO_I2C1_DATA)]           = "I2C1_DATA",
    [(GK_GPIO_I2C2_CLK)]            = "I2C2_CLK",
    [(GK_GPIO_I2C2_DATA)]           = "I2C2_DATA",
    [(GK_GPIO_AO0_MCLK)]            = "AO0_MCLK",
    [(GK_GPIO_AO0_BCLK)]            = "AO0_BCLK",
    [(GK_GPIO_AO0_LRCLK)]           = "AO0_LRCLK",
    [(GK_GPIO_AO0_DATA)]            = "AO0_DATA",
    [(GK_GPIO_AO1_MCLK)]            = "AO1_MCLK",
    [(GK_GPIO_AO1_BCLK)]            = "AO1_BCLK",
    [(GK_GPIO_AO1_LRCLK)]           = "AO1_LRCLK",
    [(GK_GPIO_AO1_DATA)]            = "AO1_DATA",
    [(GK_GPIO_AI0_MCLK)]            = "AI0_MCLK",
    [(GK_GPIO_AI0_BCLK)]            = "AI0_BCLK",
    [(GK_GPIO_AI0_LRCLK)]           = "AI0_LRCLK",
    [(GK_GPIO_AI0_DATA)]            = "AI0_DATA",
    [(GK_GPIO_AI1_MCLK)]            = "AI1_MCLK",
    [(GK_GPIO_AI1_BCLK)]            = "AI1_BCLK",
    [(GK_GPIO_AI1_LRCLK)]           = "AI1_LRCLK",
    [(GK_GPIO_AI1_DATA)]            = "AI1_DATA",
    [(GK_GPIO_OUTPUT_0)]            = "OUTPUT_0",
    [(GK_GPIO_OUTPUT_1)]            = "OUTPUT_1",
    [(GK_GPIO_INPUT_0)]             = "INPUT_0",
    [(GK_GPIO_INPUT_1)]             = "INPUT_1",
    [(GK_GPIO_INPUT)]               = "INPUT",
    [(GK_GPIO_SENSOR_POWER)]        = "SENSOR_POWER",
    [(GK_GPIO_SENSOR_RESET)]        = "SENSOR_RESET",
    [(GK_GPIO_PHY_RESET)]           = "PHY_RESET",
    [(GK_GPIO_PHY_SPEED_LED)]       = "PHY_SPEED_LED",
    [(GK_GPIO_PHY_LINK_LED)]        = "PHY_LINK_LED",
    [(GK_GPIO_PHY_DATA_LED)]        = "PHY_DATA_LED",
    [(GK_GPIO_IR_LED_CTRL)]         = "IR_LED_CTRL",
    [(GK_GPIO_IR_DETECT)]           = "IR_DETECT",
    [(GK_GPIO_IR_CUT1)]             = "IR_CUT1",
    [(GK_GPIO_IR_CUT2)]             = "IR_CUT2",
    [(GK_GPIO_ALARM_IN)]            = "ALARM_IN",
    [(GK_GPIO_ALARM_OUT)]           = "ALARM_OUT",
    [(GK_GPIO_USB_HOST)]            = "USB_HOST",
    [(GK_GPIO_USB_OTG)]             = "USB_OTG",
    [(GK_GPIO_SDIO0_POWER)]         = "SDIO0_POWER",
    [(GK_GPIO_SDIO1_POWER)]         = "SDIO1_POWER",
    [(GK_GPIO_PMU_CTL)]             = "PMU_CTL",
    [(GK_GPIO_JTAG_TRSTN)]          = "JTAG_TRSTN",
    [(GK_GPIO_JTAG_TCK)]            = "JTAG_TCK",
    [(GK_GPIO_JTAG_TMS)]            = "JTAG_TMS",
    [(GK_GPIO_JTAG_TDI)]            = "JTAG_TDI",
    [(GK_GPIO_JTAG_TDO)]            = "JTAG_TDO",
    [(GK_GPIO_TIMER1_CLK)]          = "TIMER1_CLK",
    [(GK_GPIO_TIMER2_CLK)]          = "TIMER2_CLK",
    [(GK_GPIO_TIMER3_CLK)]          = "TIMER3_CLK",
    [(GK_GPIO_RCT_CLK_OUT1)]        = "RCT_CLK_OUT1",
    [(GK_GPIO_RCT_CLK_OUT2)]        = "RCT_CLK_OUT2",
};

static gpio_info_t gpio_chip_01[2][GPIO_COUNT]={0};
static unsigned char gpio_01[2] ={0};

int gk_get_gpio_cfg(gpio_info_t* gpio_chip, unsigned char phy_type, unsigned char load_mode)
{
	int i,j;
	int size,size1;
    char gpio_env[10];
    char *s = NULL;
    char *s1 = NULL;
    sprintf(gpio_env, "gpio_%d", phy_type);
    s = getenv(gpio_env);
    const gpio_info_t uart_gpio_chip[] = {SYSTEM_GPIO_UART_TABLE};
    for(i = 0; i < GPIO_COUNT; i++)
    {
        gpio_chip[i].gpio_id    = i;
    }
    if(load_mode && s)
    {
        size = GPIO_COUNT;
        size1 = sizeof(uart_gpio_chip) / sizeof(struct gpio_info);
        for(i = 0; i < size; i++)
        {
            gpio_chip[i].gpio_id    = i;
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
                gpio_chip[i].gpio_type  = GK_GPIO_INPUT_0;
                continue;
            }
            gpio_chip[i].gpio_type  = simple_strtol(s, &s1, 10);
            if(j<size1)
            {
                // recover UART0/SF0 GPIO
                gpio_chip[i].gpio_type  = uart_gpio_chip[j].gpio_type;
            }
            s = s1;
            // something is error.
            if(s[0] != ',')
            {
                s = NULL;
                continue;
            }
            s++;
        }
    }
    else
    {
        const gpio_info_t gpio_chip_xref[]  = {SYSTEM_GPIO_XREF_TABLE};
        const gpio_info_t ext_phy_gpio[]    = {SYSTEM_GPIO_EXTPHY_TABLE};
        const gpio_info_t int_phy_gpio[]    = {SYSTEM_GPIO_INTPHY_TABLE};

        size = sizeof(gpio_chip_xref) / sizeof(struct gpio_info);
        size1 = sizeof(uart_gpio_chip) / sizeof(struct gpio_info);
        for(i = 0; i < size; i++)
        {
            gpio_chip[gpio_chip_xref[i].gpio_id].gpio_id    = gpio_chip_xref[i].gpio_id;
            for(j = 0; j < size1; j++)
            {
                if(uart_gpio_chip[j].gpio_id == gpio_chip_xref[i].gpio_id)
                {
                    if((uart_gpio_chip[j].gpio_type == GK_GPIO_UART0_TX) ||
                       (uart_gpio_chip[j].gpio_type == GK_GPIO_UART0_RX) ||
                       (uart_gpio_chip[j].gpio_type == GK_GPIO_SF_CS0))
                    {
                        break;
                    }
                }
            }
            gpio_chip[gpio_chip_xref[i].gpio_id].gpio_type  = gpio_chip_xref[i].gpio_type;
            if(j<size1)
            {
                // recover UART0/SF0 GPIO
                gpio_chip[gpio_chip_xref[i].gpio_id].gpio_type  = uart_gpio_chip[j].gpio_type;
            }
        }
        if(phy_type)
        {
            size = sizeof(ext_phy_gpio) / sizeof(struct gpio_info);
            for(i = 0; i < size; i++)
            {
                gpio_chip[ext_phy_gpio[i].gpio_id].gpio_id    = ext_phy_gpio[i].gpio_id;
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
                gpio_chip[ext_phy_gpio[i].gpio_id].gpio_type  = ext_phy_gpio[i].gpio_type;
                if(j<size1)
                {
                    // recover UART0/SF0 GPIO
                    gpio_chip[ext_phy_gpio[i].gpio_id].gpio_type  = uart_gpio_chip[j].gpio_type;
                }
            }
        }
        else
        {
            size = sizeof(int_phy_gpio) / sizeof(struct gpio_info);
            for(i = 0; i < size; i++)
            {
                gpio_chip[int_phy_gpio[i].gpio_id].gpio_id    = int_phy_gpio[i].gpio_id;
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
                gpio_chip[int_phy_gpio[i].gpio_id].gpio_type  = int_phy_gpio[i].gpio_type;
                if(j<size1)
                {
                    // recover UART0/SF0 GPIO
                    gpio_chip[int_phy_gpio[i].gpio_id].gpio_type  = uart_gpio_chip[j].gpio_type;
                }
            }
        }
    }
    return 1;
}

int do_gk_gpio(cmd_tbl_t *cmdtp, int flag, int argc, char * const argv[])
{
	ulong	addr, rc;
	int     rcode = 0;
	int     i;
    unsigned char gpio_now = 0;
    unsigned int gpio_num = 0;
    unsigned int gpio_func = 0;
    gpio_info_t uart_gpio_chip[] = {SYSTEM_GPIO_UART_TABLE};
	int size,size1;
    char gpio_env[10];
    char gpio_temp[10];
    char gpio_cfg[1000];

	if (argc < 2)
		return CMD_RET_USAGE;

	if (argc == 2)
    {
        if(strcmp(argv[1], "--help") == 0)
        {
            for(i=0;i<GK_GPIO_FUN_ALL;i++)
            {
                if(strlen(gk_gpio_name_table[i]))
                {
                    printf ("%s = %d\n", gk_gpio_name_table[i], i);
                }
            }
        }
		return CMD_RET_USAGE;
    }

    if(gpio_01[0] == 0)
    {
        gpio_01[0] = gk_get_gpio_cfg(&gpio_chip_01[0], 0, 1);
    }
    if(gpio_01[1] == 0)
    {
        gpio_01[1] = gk_get_gpio_cfg(&gpio_chip_01[1], 1, 1);
    }
    if(strcmp(argv[1], "--help") == 0)
    {
        for(i=0;i<GK_GPIO_FUN_ALL;i++)
        {
            if(strlen(gk_gpio_name_table[i]))
            {
                printf ("%s = %d\n", gk_gpio_name_table[i], i);
            }
        }
    }
    if(strcmp(argv[1], "-e") == 0)
    {
        gpio_now = 1;
    }
    if(strcmp(argv[2], "-c") == 0)
    {
        // clear
        for(i = 0; i < GPIO_COUNT; i++)
        {
            if((gpio_chip_01[gpio_now][i].gpio_type != GK_GPIO_UART0_TX) &&
               (gpio_chip_01[gpio_now][i].gpio_type != GK_GPIO_UART0_RX) &&
               (gpio_chip_01[gpio_now][i].gpio_type != GK_GPIO_SF_CS0) &&
               (gpio_chip_01[gpio_now][i].gpio_type != GK_GPIO_SF_CS1))
            {
                gpio_chip_01[gpio_now][i].gpio_type = GK_GPIO_UNDEFINED;
            }
        }
        // save
        memset(gpio_cfg, 0x00,sizeof(gpio_cfg));
        sprintf(gpio_env, "gpio_%d", gpio_now);
        for(i = 0; i < GPIO_COUNT; i++)
        {
            printf ("gpio_%02d = %s\n", gpio_chip_01[gpio_now][i].gpio_id, gk_gpio_name_table[gpio_chip_01[gpio_now][i].gpio_type]);
            sprintf(gpio_temp, "%d,", gpio_chip_01[gpio_now][i].gpio_type);
            strcat(gpio_cfg, gpio_temp);
        }
        setenv(gpio_env, gpio_cfg);
    }
    else if(strcmp(argv[2], "-r") == 0)
    {
        // reload
        gk_get_gpio_cfg(&gpio_chip_01[gpio_now], gpio_now, 0);
        // list
        // save
        memset(gpio_cfg, 0x00,sizeof(gpio_cfg));
        sprintf(gpio_env, "gpio_%d", gpio_now);
        for(i=0;i<GPIO_COUNT;i++)
        {
            printf ("gpio_%02d = %s\n", gpio_chip_01[gpio_now][i].gpio_id, gk_gpio_name_table[gpio_chip_01[gpio_now][i].gpio_type]);
            sprintf(gpio_temp, "%d,", gpio_chip_01[gpio_now][i].gpio_type);
            strcat(gpio_cfg, gpio_temp);
        }
        setenv(gpio_env, gpio_cfg);
    }
    else if(strcmp(argv[2], "-l") == 0)
    {
        // list
        for(i=0;i<GPIO_COUNT;i++)
        {
            printf ("gpio_%02d = %s\n", gpio_chip_01[gpio_now][i].gpio_id, gk_gpio_name_table[gpio_chip_01[gpio_now][i].gpio_type]);
        }
    }
    else
    {
        // set, must check
        if (argc != 4)
            return CMD_RET_USAGE;
        gpio_num  = simple_strtoul(argv[2], NULL, 10);
        if((argv[3][0]>=0x30) && (argv[3][0]<=0x39))
        {
            gpio_func = simple_strtoul(argv[3], NULL, 10);
            if(gpio_num >= GPIO_COUNT)
            {
                printf("invalid gpio number!\n");
                return rcode;
            }
            if(gpio_func >= GK_GPIO_FUN_ALL)
            {
                printf("invalid gpio function type!\n");
                return rcode;
            }
            size1 = sizeof(uart_gpio_chip) / sizeof(struct gpio_info);
            for(i = 0; i < size1; i++)
            {
                if(uart_gpio_chip[i].gpio_id == gpio_num)
                {
                    if((uart_gpio_chip[i].gpio_type == GK_GPIO_UART0_TX) ||
                       (uart_gpio_chip[i].gpio_type == GK_GPIO_UART0_RX) ||
                       (uart_gpio_chip[i].gpio_type == GK_GPIO_SF_CS0))
                    {
                        printf("gpio_%02d:%s cannot be set to others!\n", gpio_num, gk_gpio_name_table[uart_gpio_chip[i].gpio_type]);
                        return rcode;
                    }
                }
            }
            if((gpio_func == GK_GPIO_UART0_TX) ||
               (gpio_func == GK_GPIO_UART0_RX) ||
               (gpio_func == GK_GPIO_SF_CS0))
            {
                printf("%s cannot be set to others!\n", gk_gpio_name_table[gpio_func]);
                return rcode;
            }
            for(i = 0; i < GPIO_COUNT; i++)
            {
                if((gpio_chip_01[gpio_now][i].gpio_type == gpio_func) &&
                   (gpio_func != GK_GPIO_UNDEFINED) &&
                   (gpio_func != GK_GPIO_OUTPUT_0) &&
                   (gpio_func != GK_GPIO_OUTPUT_1) &&
                   (gpio_func != GK_GPIO_INPUT_0) &&
                   (gpio_func != GK_GPIO_INPUT_1) &&
                   (gpio_func != GK_GPIO_INPUT))
                {
                    printf("%s is already set to gpio_%02d!\n", gk_gpio_name_table[gpio_func], gpio_chip_01[gpio_now][i].gpio_id);
                    return rcode;
                }
            }
            gpio_chip_01[gpio_now][gpio_num].gpio_type = gpio_func;
        }
        else
        {
            for(i = 0; i < GK_GPIO_FUN_ALL; i++)
            {
                if(strcmp(gk_gpio_name_table[i], argv[3])==0)
                {
                    break;
                }
            }
            gpio_func = i;
            if(gpio_num >= GPIO_COUNT)
            {
                printf("invalid gpio number!\n");
                return rcode;
            }
            if(gpio_func >= GK_GPIO_FUN_ALL)
            {
                printf("invalid gpio function type!\n");
                return rcode;
            }
            size1 = sizeof(uart_gpio_chip) / sizeof(struct gpio_info);
            for(i = 0; i < size1; i++)
            {
                if(uart_gpio_chip[i].gpio_id == gpio_num)
                {
                    if((uart_gpio_chip[i].gpio_type == GK_GPIO_UART0_TX) ||
                       (uart_gpio_chip[i].gpio_type == GK_GPIO_UART0_RX) ||
                       (uart_gpio_chip[i].gpio_type == GK_GPIO_SF_CS0))
                    {
                        printf("gpio_%02d:%s cannot be set to others!\n", gpio_num, gk_gpio_name_table[uart_gpio_chip[i].gpio_type]);
                        return rcode;
                    }
                }
            }
            if((gpio_func == GK_GPIO_UART0_TX) ||
               (gpio_func == GK_GPIO_UART0_RX) ||
               (gpio_func == GK_GPIO_SF_CS0))
            {
                printf("%s cannot be set to others!\n", gk_gpio_name_table[gpio_func]);
                return rcode;
            }
            for(i = 0; i < GPIO_COUNT; i++)
            {
                if((gpio_chip_01[gpio_now][i].gpio_type == gpio_func) &&
                   (gpio_func != GK_GPIO_UNDEFINED) &&
                   (gpio_func != GK_GPIO_OUTPUT_0) &&
                   (gpio_func != GK_GPIO_OUTPUT_1) &&
                   (gpio_func != GK_GPIO_INPUT_0) &&
                   (gpio_func != GK_GPIO_INPUT_1) &&
                   (gpio_func != GK_GPIO_INPUT))
                {
                    printf("%s is already set to gpio_%02d!\n", gk_gpio_name_table[gpio_func], gpio_chip_01[gpio_now][i].gpio_id);
                    return rcode;
                }
            }
            gpio_chip_01[gpio_now][gpio_num].gpio_type = gpio_func;
        }
        // save
        memset(gpio_cfg, 0x00,sizeof(gpio_cfg));
        sprintf(gpio_env, "gpio_%d", gpio_now);
        for(i = 0; i < GPIO_COUNT; i++)
        {
            sprintf(gpio_temp, "%d,", gpio_chip_01[gpio_now][i].gpio_type);
            strcat(gpio_cfg, gpio_temp);
        }
        setenv(gpio_env, gpio_cfg);
    }
	return rcode;
}

U_BOOT_CMD(
	gkgpio, 4, 0, do_gk_gpio,
	"set gpio_x env",
	"--help\n"
	"gkgpio -i m n\n"
	"gkgpio -e m n\n"
	"    set gpio func index, e:gpio_1 phytype=1 or 2, i:gpio_0 phytype=0,"
        "m:gpio number, n:gpio func index\n"
	"gkgpio -i m func\n"
	"gkgpio -e m func\n"
	"    set gpio func index, e:gpio_1 phytype=1 or 2, i:gpio_0 phytype=0,"
        "m:gpio number, func:gpio func name\n"
	"gkgpio -i -l\n"
	"gkgpio -e -l\n"
	"    list gpio_0/gpio_1\n"
	"gkgpio -i -c\n"
	"gkgpio -e -c\n"
	"    clear gpio_0/gpio_1 config\n"
	"gkgpio -i -r\n"
	"gkgpio -e -r\n"
	"    reset gpio_0/gpio_1 config to default\n"
);
