/*!
*****************************************************************************
** \file        arch/arm/include/asm/goke-common/gk_gpio.h
**
** \version     $Id: gk_gpio.h 12380 2017-07-18 02:08:18Z yulindeng $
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
#ifndef _GK_GPIO_H_
#define _GK_GPIO_H_



//*****************************************************************************
//*****************************************************************************
//** Defines and Macros
//*****************************************************************************
//*****************************************************************************



//*****************************************************************************
//*****************************************************************************
//** Enumerated types
//*****************************************************************************
//*****************************************************************************
typedef enum
{
    GK_GPIO_UNDEFINED       = 0x0000,
    GK_GPIO_SF_START        = 0x0001,               // 0x0001 = 1
    GK_GPIO_SF_CS0          = GK_GPIO_SF_START,     // 0x0001 = 1
    GK_GPIO_SF_CS1,
    GK_GPIO_SF_HOLD,
    GK_GPIO_SF_WP,
    GK_GPIO_SF_REV2,
    GK_GPIO_SF_REV3,
    GK_GPIO_SF_REV4,
    GK_GPIO_SF_REV5,
    GK_GPIO_SF_REV6,
    GK_GPIO_SF_REV7,
    GK_GPIO_SF_REV8,
    GK_GPIO_SF_REV9,
    GK_GPIO_SF_REV10,
    GK_GPIO_SF_REV11,
    GK_GPIO_SF_REV12,
    GK_GPIO_SF_REV13,
    GK_GPIO_SF_REV14,
    GK_GPIO_SF_REV15,
    GK_GPIO_SF_END,                                 // 0x0013 = 19
    GK_GPIO_SPI_START       = GK_GPIO_SF_END,       // 0x0013 = 19
    GK_GPIO_SPI0_SCLK       = GK_GPIO_SPI_START,    // 0x0013 = 19
    GK_GPIO_SPI0_SI,
    GK_GPIO_SPI0_SO,
    GK_GPIO_SPI0_HOLD,
    GK_GPIO_SPI0_WP,
    GK_GPIO_SPI0_CS0,
    GK_GPIO_SPI0_CS1,
    GK_GPIO_SPI0_CS2,
    GK_GPIO_SPI0_CS3,
    GK_GPIO_SPI0_CS4,
    GK_GPIO_SPI0_CS5,
    GK_GPIO_SPI0_CS6,
    GK_GPIO_SPI0_CS7,
    GK_GPIO_SPI1_SCLK,
    GK_GPIO_SPI1_SI,
    GK_GPIO_SPI1_SO,
    GK_GPIO_SPI1_HOLD,
    GK_GPIO_SPI1_WP,
    GK_GPIO_SPI1_CS0,
    GK_GPIO_SPI1_CS1,
    GK_GPIO_SPI1_CS2,
    GK_GPIO_SPI1_CS3,
    GK_GPIO_SPI1_CS4,
    GK_GPIO_SPI1_CS5,
    GK_GPIO_SPI1_CS6,
    GK_GPIO_SPI1_CS7,
    GK_GPIO_SPI_REV0,
    GK_GPIO_SPI_REV1,
    GK_GPIO_SPI_REV2,
    GK_GPIO_SPI_REV3,
    GK_GPIO_SPI_REV4,
    GK_GPIO_SPI_REV5,
    GK_GPIO_SPI_REV6,
    GK_GPIO_SPI_REV7,
    GK_GPIO_SPI_REV8,
    GK_GPIO_SPI_REV9,
    GK_GPIO_SPI_REV10,
    GK_GPIO_SPI_REV11,
    GK_GPIO_SPI_REV12,
    GK_GPIO_SPI_REV13,
    GK_GPIO_SPI_REV14,
    GK_GPIO_SPI_REV15,
    GK_GPIO_SPI_END,                                // 0x003D = 61
    GK_GPIO_UART_START      = GK_GPIO_SPI_END,      // 0x003D = 61
    GK_GPIO_UART0_TX        = GK_GPIO_UART_START,   // 0x003D = 61
    GK_GPIO_UART0_RX,
    GK_GPIO_UART0_RTS_N,
    GK_GPIO_UART0_DTR_N,
    GK_GPIO_UART1_TX,
    GK_GPIO_UART1_RX,
    GK_GPIO_UART1_RTS_N,
    GK_GPIO_UART1_DTR_N,
    GK_GPIO_UART2_TX,
    GK_GPIO_UART2_RX,
    GK_GPIO_UART2_RTS_N,
    GK_GPIO_UART2_DTR_N,
    GK_GPIO_UART_REV0,
    GK_GPIO_UART_REV1,
    GK_GPIO_UART_REV2,
    GK_GPIO_UART_REV3,
    GK_GPIO_UART_REV4,
    GK_GPIO_UART_REV5,
    GK_GPIO_UART_REV6,
    GK_GPIO_UART_REV7,
    GK_GPIO_UART_REV8,
    GK_GPIO_UART_REV9,
    GK_GPIO_UART_REV10,
    GK_GPIO_UART_REV11,
    GK_GPIO_UART_REV12,
    GK_GPIO_UART_REV13,
    GK_GPIO_UART_REV14,
    GK_GPIO_UART_REV15,
    GK_GPIO_UART_END,                               // 0x0059 = 89
    GK_GPIO_SDIO_START      = GK_GPIO_UART_END,     // 0x0059 = 89
    GK_GPIO_SDIO0_CLK       = GK_GPIO_SDIO_START,   // 0x0059 = 89
    GK_GPIO_SDIO0_CMD,
    GK_GPIO_SDIO0_WP_N,
    GK_GPIO_SDIO0_CD_N,
    GK_GPIO_SDIO0_DATA_0,
    GK_GPIO_SDIO0_DATA_1,
    GK_GPIO_SDIO0_DATA_2,
    GK_GPIO_SDIO0_DATA_3,
    GK_GPIO_SDIO0_DATA_4,
    GK_GPIO_SDIO0_DATA_5,
    GK_GPIO_SDIO0_DATA_6,
    GK_GPIO_SDIO0_DATA_7,
    GK_GPIO_SDIO1_CLK,
    GK_GPIO_SDIO1_CMD,
    GK_GPIO_SDIO1_WP_N,
    GK_GPIO_SDIO1_CD_N,
    GK_GPIO_SDIO1_DATA_0,
    GK_GPIO_SDIO1_DATA_1,
    GK_GPIO_SDIO1_DATA_2,
    GK_GPIO_SDIO1_DATA_3,
    GK_GPIO_SDIO1_DATA_4,
    GK_GPIO_SDIO1_DATA_5,
    GK_GPIO_SDIO1_DATA_6,
    GK_GPIO_SDIO1_DATA_7,
    GK_GPIO_SDIO_REV0,
    GK_GPIO_SDIO_REV1,
    GK_GPIO_SDIO_REV2,
    GK_GPIO_SDIO_REV3,
    GK_GPIO_SDIO_REV4,
    GK_GPIO_SDIO_REV5,
    GK_GPIO_SDIO_REV6,
    GK_GPIO_SDIO_REV7,
    GK_GPIO_SDIO_REV8,
    GK_GPIO_SDIO_REV9,
    GK_GPIO_SDIO_REV10,
    GK_GPIO_SDIO_REV11,
    GK_GPIO_SDIO_REV12,
    GK_GPIO_SDIO_REV13,
    GK_GPIO_SDIO_REV14,
    GK_GPIO_SDIO_REV15,
    GK_GPIO_SDIO_END,                               // 0x0081 = 129
    GK_GPIO_ENET_START      = GK_GPIO_SDIO_END,     // 0x0081 = 129
    GK_GPIO_ENET_PHY_TXD_0  = GK_GPIO_ENET_START,   // 0x0081 = 129
    GK_GPIO_ENET_PHY_TXD_1,
    GK_GPIO_ENET_PHY_TXD_2,
    GK_GPIO_ENET_PHY_TXD_3,
    GK_GPIO_ENET_PHY_TXD_4,
    GK_GPIO_ENET_PHY_TXD_5,
    GK_GPIO_ENET_PHY_TXD_6,
    GK_GPIO_ENET_PHY_TXD_7,
    GK_GPIO_ENET_PHY_RXD_0,
    GK_GPIO_ENET_PHY_RXD_1,
    GK_GPIO_ENET_PHY_RXD_2,
    GK_GPIO_ENET_PHY_RXD_3,
    GK_GPIO_ENET_PHY_RXD_4,
    GK_GPIO_ENET_PHY_RXD_5,
    GK_GPIO_ENET_PHY_RXD_6,
    GK_GPIO_ENET_PHY_RXD_7,
    GK_GPIO_ENET_PHY_CLK_RX,
    GK_GPIO_ENET_PHY_CLK_TX,
    GK_GPIO_ENET_PHY_MDC,
    GK_GPIO_ENET_PHY_MDIO,
    GK_GPIO_ENET_PHY_COL,
    GK_GPIO_ENET_PHY_CRS,
    GK_GPIO_ENET_PHY_RXER,
    GK_GPIO_ENET_PHY_RXDV,
    GK_GPIO_ENET_PHY_TXER,
    GK_GPIO_ENET_PHY_TXEN,
    GK_GPIO_EPHY_LED_0,
    GK_GPIO_EPHY_LED_1,
    GK_GPIO_EPHY_LED_2,
    GK_GPIO_EPHY_LED_3,
    GK_GPIO_EPHY_LED_4,
    GK_GPIO_EPHY_LED_5,
    GK_GPIO_EPHY_LED_6,
    GK_GPIO_EPHY_LED_7,
    GK_GPIO_ENET_REV0,
    GK_GPIO_ENET_REV1,
    GK_GPIO_ENET_REV2,
    GK_GPIO_ENET_REV3,
    GK_GPIO_ENET_REV4,
    GK_GPIO_ENET_REV5,
    GK_GPIO_ENET_REV6,
    GK_GPIO_ENET_REV7,
    GK_GPIO_ENET_REV8,
    GK_GPIO_ENET_REV9,
    GK_GPIO_ENET_REV10,
    GK_GPIO_ENET_REV11,
    GK_GPIO_ENET_REV12,
    GK_GPIO_ENET_REV13,
    GK_GPIO_ENET_REV14,
    GK_GPIO_ENET_REV15,
    GK_GPIO_ENET_END,                               // 0x00B3 = 179
    GK_GPIO_PWM_START       = GK_GPIO_ENET_END,     // 0x00B3 = 179
    GK_GPIO_PWM_0           = GK_GPIO_PWM_START,    // 0x00B3 = 179
    GK_GPIO_PWM_1,
    GK_GPIO_PWM_2,
    GK_GPIO_PWM_3,
    GK_GPIO_PWM_4,
    GK_GPIO_PWM_5,
    GK_GPIO_PWM_6,
    GK_GPIO_PWM_7,
    GK_GPIO_PWM_8,
    GK_GPIO_PWM_9,
    GK_GPIO_PWM_10,
    GK_GPIO_PWM_11,
    GK_GPIO_PWM_12,
    GK_GPIO_PWM_13,
    GK_GPIO_PWM_14,
    GK_GPIO_PWM_15,
    GK_GPIO_PWM_REV0,
    GK_GPIO_PWM_REV1,
    GK_GPIO_PWM_REV2,
    GK_GPIO_PWM_REV3,
    GK_GPIO_PWM_REV4,
    GK_GPIO_PWM_REV5,
    GK_GPIO_PWM_REV6,
    GK_GPIO_PWM_REV7,
    GK_GPIO_PWM_REV8,
    GK_GPIO_PWM_REV9,
    GK_GPIO_PWM_REV10,
    GK_GPIO_PWM_REV11,
    GK_GPIO_PWM_REV12,
    GK_GPIO_PWM_REV13,
    GK_GPIO_PWM_REV14,
    GK_GPIO_PWM_REV15,
    GK_GPIO_PWM_END,                                // 0x00D3 = 211
    GK_GPIO_VD_START        = GK_GPIO_PWM_END,      // 0x00D3 = 211
    GK_GPIO_VD_CLOCK        = GK_GPIO_VD_START,     // 0x00D3 = 211
    GK_GPIO_VD_VSYNC,
    GK_GPIO_VD_HSYNC,
    GK_GPIO_VD_HVLD,
    GK_GPIO_VD_DATA0,
    GK_GPIO_VD_DATA1,
    GK_GPIO_VD_DATA2,
    GK_GPIO_VD_DATA3,
    GK_GPIO_VD_DATA4,
    GK_GPIO_VD_DATA5,
    GK_GPIO_VD_DATA6,
    GK_GPIO_VD_DATA7,
    GK_GPIO_VD_DATA8,
    GK_GPIO_VD_DATA9,
    GK_GPIO_VD_DATA10,
    GK_GPIO_VD_DATA11,
    GK_GPIO_VD_DATA12,
    GK_GPIO_VD_DATA13,
    GK_GPIO_VD_DATA14,
    GK_GPIO_VD_DATA15,
    GK_GPIO_VD_DATA16,
    GK_GPIO_VD_DATA17,
    GK_GPIO_VD_DATA18,
    GK_GPIO_VD_DATA19,
    GK_GPIO_VD_DATA20,
    GK_GPIO_VD_DATA21,
    GK_GPIO_VD_DATA22,
    GK_GPIO_VD_DATA23,
    GK_GPIO_VD_REV0,
    GK_GPIO_VD_REV1,
    GK_GPIO_VD_REV2,
    GK_GPIO_VD_REV3,
    GK_GPIO_VD_REV4,
    GK_GPIO_VD_REV5,
    GK_GPIO_VD_REV6,
    GK_GPIO_VD_REV7,
    GK_GPIO_VD_REV8,
    GK_GPIO_VD_REV9,
    GK_GPIO_VD_REV10,
    GK_GPIO_VD_REV11,
    GK_GPIO_VD_REV12,
    GK_GPIO_VD_REV13,
    GK_GPIO_VD_REV14,
    GK_GPIO_VD_REV15,
    GK_GPIO_VD_END,                                 // 0x00FF = 255
    GK_GPIO_I80_START       = GK_GPIO_VD_END,       // 0x00FF = 255
    GK_GPIO_I80_LCD_RST     = GK_GPIO_I80_START,    // 0x00FF = 255
    GK_GPIO_I80_RDN,
    GK_GPIO_I80_WRN,
    GK_GPIO_I80_DCX,
    GK_GPIO_I80_CSN,
    GK_GPIO_I80_DATA0,
    GK_GPIO_I80_DATA1,
    GK_GPIO_I80_DATA2,
    GK_GPIO_I80_DATA3,
    GK_GPIO_I80_DATA4,
    GK_GPIO_I80_DATA5,
    GK_GPIO_I80_DATA6,
    GK_GPIO_I80_DATA7,
    GK_GPIO_I80_DATA8,
    GK_GPIO_I80_OUTPUT_DATA0,
    GK_GPIO_I80_OUTPUT_DATA1,
    GK_GPIO_I80_OUTPUT_DATA2,
    GK_GPIO_I80_OUTPUT_DATA3,
    GK_GPIO_I80_OUTPUT_DATA4,
    GK_GPIO_I80_OUTPUT_DATA5,
    GK_GPIO_I80_OUTPUT_DATA6,
    GK_GPIO_I80_OUTPUT_DATA7,
    GK_GPIO_I80_OUTPUT_DATA8,
    GK_GPIO_I80_INPUT_DATA0,
    GK_GPIO_I80_INPUT_DATA1,
    GK_GPIO_I80_INPUT_DATA2,
    GK_GPIO_I80_INPUT_DATA3,
    GK_GPIO_I80_INPUT_DATA4,
    GK_GPIO_I80_INPUT_DATA5,
    GK_GPIO_I80_INPUT_DATA6,
    GK_GPIO_I80_INPUT_DATA7,
    GK_GPIO_I80_INPUT_DATA8,
    GK_GPIO_I80_REV0,
    GK_GPIO_I80_REV1,
    GK_GPIO_I80_REV2,
    GK_GPIO_I80_REV3,
    GK_GPIO_I80_REV4,
    GK_GPIO_I80_REV5,
    GK_GPIO_I80_REV6,
    GK_GPIO_I80_REV7,
    GK_GPIO_I80_REV8,
    GK_GPIO_I80_REV9,
    GK_GPIO_I80_REV10,
    GK_GPIO_I80_REV11,
    GK_GPIO_I80_REV12,
    GK_GPIO_I80_REV13,
    GK_GPIO_I80_REV14,
    GK_GPIO_I80_REV15,
    GK_GPIO_I80_END,                                //  0x012F = 303
    GK_GPIO_I2C_START       = GK_GPIO_I80_END,      //  0x012F = 303
    GK_GPIO_I2C0_CLK        = GK_GPIO_I2C_START,    //  0x012F = 303
    GK_GPIO_I2C0_DATA,
    GK_GPIO_I2C1_CLK,
    GK_GPIO_I2C1_DATA,
    GK_GPIO_I2C2_CLK,
    GK_GPIO_I2C2_DATA,
    GK_GPIO_I2C_REV0,
    GK_GPIO_I2C_REV1,
    GK_GPIO_I2C_REV2,
    GK_GPIO_I2C_REV3,
    GK_GPIO_I2C_REV4,
    GK_GPIO_I2C_REV5,
    GK_GPIO_I2C_REV6,
    GK_GPIO_I2C_REV7,
    GK_GPIO_I2C_REV8,
    GK_GPIO_I2C_REV9,
    GK_GPIO_I2C_REV10,
    GK_GPIO_I2C_REV11,
    GK_GPIO_I2C_REV12,
    GK_GPIO_I2C_REV13,
    GK_GPIO_I2C_REV14,
    GK_GPIO_I2C_REV15,
    GK_GPIO_I2C_END,                                // 0x0145 = 325
    GK_GPIO_AU_START        = GK_GPIO_I2C_END,      // 0x0145 = 325
    GK_GPIO_AO0_MCLK        = GK_GPIO_AU_START,     // 0x0145 = 325
    GK_GPIO_AO0_BCLK,
    GK_GPIO_AO0_LRCLK,
    GK_GPIO_AO0_DATA,
    GK_GPIO_AO1_MCLK,
    GK_GPIO_AO1_BCLK,
    GK_GPIO_AO1_LRCLK,
    GK_GPIO_AO1_DATA,
    GK_GPIO_AI0_MCLK,
    GK_GPIO_AI0_BCLK,
    GK_GPIO_AI0_LRCLK,
    GK_GPIO_AI0_DATA,
    GK_GPIO_AI1_MCLK,
    GK_GPIO_AI1_BCLK,
    GK_GPIO_AI1_LRCLK,
    GK_GPIO_AI1_DATA,
    GK_GPIO_AU_REV0,
    GK_GPIO_AU_REV1,
    GK_GPIO_AU_REV2,
    GK_GPIO_AU_REV3,
    GK_GPIO_AU_REV4,
    GK_GPIO_AU_REV5,
    GK_GPIO_AU_REV6,
    GK_GPIO_AU_REV7,
    GK_GPIO_AU_REV8,
    GK_GPIO_AU_REV9,
    GK_GPIO_AU_REV10,
    GK_GPIO_AU_REV11,
    GK_GPIO_AU_REV12,
    GK_GPIO_AU_REV13,
    GK_GPIO_AU_REV14,
    GK_GPIO_AU_REV15,
    GK_GPIO_AU_END,                                 // 0x0165 = 357
    GK_GPIO_MISC_START      = GK_GPIO_AU_END,       // 0x0165 = 357
    GK_GPIO_OUTPUT_0        = GK_GPIO_MISC_START,   // 0x0165 = 357
    GK_GPIO_OUTPUT_1,
    GK_GPIO_INPUT_0,
    GK_GPIO_INPUT_1,
    GK_GPIO_INPUT,
    GK_GPIO_SENSOR_POWER,
    GK_GPIO_SENSOR_RESET,
    GK_GPIO_PHY_RESET,
    GK_GPIO_PHY_SPEED_LED,
    GK_GPIO_PHY_LINK_LED,
    GK_GPIO_PHY_DATA_LED,
    GK_GPIO_IR_LED_CTRL,
    GK_GPIO_IR_DETECT,
    GK_GPIO_IR_CUT1,
    GK_GPIO_IR_CUT2,
    GK_GPIO_ALARM_IN,
    GK_GPIO_ALARM_OUT,
    GK_GPIO_USB_HOST,
    GK_GPIO_USB_OTG,
    GK_GPIO_SDIO0_POWER,
    GK_GPIO_SDIO1_POWER,
    GK_GPIO_PMU_CTL,
    GK_GPIO_JTAG_TRSTN,
    GK_GPIO_JTAG_TCK,
    GK_GPIO_JTAG_TMS,
    GK_GPIO_JTAG_TDI,
    GK_GPIO_JTAG_TDO,
    GK_GPIO_TIMER1_CLK,
    GK_GPIO_TIMER2_CLK,
    GK_GPIO_TIMER3_CLK,
    GK_GPIO_RCT_CLK_OUT1,
    GK_GPIO_RCT_CLK_OUT2,
    GK_GPIO_MISC_END,
    GK_GPIO_FUN_ALL         = GK_GPIO_MISC_END,
} GK_GPIO_FUNC_E;


//*****************************************************************************
//*****************************************************************************
//** Data Structures
//*****************************************************************************
//*****************************************************************************



//*****************************************************************************
//*****************************************************************************
//** Global Data
//*****************************************************************************
//*****************************************************************************



//*****************************************************************************
//*****************************************************************************
//** API Functions
//*****************************************************************************
//*****************************************************************************



#ifdef __cplusplus
extern "C" {
#endif



#ifdef __cplusplus
}
#endif



#endif /* _GK_GPIO_H_ */

