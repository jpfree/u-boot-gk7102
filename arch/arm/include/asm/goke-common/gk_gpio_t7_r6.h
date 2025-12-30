/*!
*****************************************************************************
** \file        arch/arm/include/asm/goke-common/gk_gpio_t7_r6.h
**
** \version     $Id$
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
#ifndef _GK_GPIO_T7_R6_H_
#define _GK_GPIO_T7_R6_H_
/*!
*****************************************************************************
** CONFIG_MACH_GK_T7_R6_A used for GK710X/GK710XS FPGA
*****************************************************************************
*/
#define SYSTEM_GPIO_UART_TABLE             \
    { GPIO_0 , GK_GPIO_SF_CS0           }, \
    { GPIO_6 , GK_GPIO_UART0_RX         }, \
    { GPIO_7 , GK_GPIO_UART0_TX         }

#if defined(CONFIG_MACH_GK_T7_R6_A)

#define SYSTEM_GPIO_EXTPHY_TABLE
#define SYSTEM_GPIO_INTPHY_TABLE

#if defined(CONFIG_CPU_GK710X)
#define SYSTEM_GPIO_55_62_TABLE
#elif defined(CONFIG_CPU_GK710XS)
#define SYSTEM_GPIO_55_62_TABLE            \
    { GPIO_55, GK_GPIO_UNDEFINED        }, \
    { GPIO_56, GK_GPIO_UNDEFINED        }, \
    { GPIO_57, GK_GPIO_UNDEFINED        }, \
    { GPIO_58, GK_GPIO_UNDEFINED        }, \
    { GPIO_59, GK_GPIO_UNDEFINED        }, \
    { GPIO_60, GK_GPIO_UNDEFINED        }, \
    { GPIO_61, GK_GPIO_UNDEFINED        }, \
    { GPIO_62, GK_GPIO_UNDEFINED        },
#endif

#define SYSTEM_GPIO_XREF_TABLE             \
    { GPIO_0 , GK_GPIO_SF_CS0           }, \
    { GPIO_1 , GK_GPIO_SF_CS1           }, \
    { GPIO_2 , GK_GPIO_ENET_PHY_RXD_0   }, \
    { GPIO_3 , GK_GPIO_ENET_PHY_RXD_1   }, \
    { GPIO_4 , GK_GPIO_PWM_0            }, \
    { GPIO_5 , GK_GPIO_UNDEFINED/*U28C*/}, \
    { GPIO_6 , GK_GPIO_UART0_RX         }, \
    { GPIO_7 , GK_GPIO_UART0_TX         }, \
    { GPIO_8 , GK_GPIO_UART2_DTR_N      }, \
    { GPIO_9 , GK_GPIO_UART2_RX         }, \
    { GPIO_10, GK_GPIO_UART2_TX         }, \
    { GPIO_11, GK_GPIO_UNDEFINED/*U28D*/}, \
    { GPIO_12, GK_GPIO_ENET_PHY_RXD_2   }, \
    { GPIO_13, GK_GPIO_AI0_BCLK         }, \
    { GPIO_14, GK_GPIO_AI0_MCLK         }, \
    { GPIO_15, GK_GPIO_AI0_LRCLK        }, \
    { GPIO_16, GK_GPIO_AI0_DATA         }, \
    { GPIO_17, GK_GPIO_ENET_PHY_RXD_3   }, \
    { GPIO_18, GK_GPIO_ENET_PHY_CLK_TX  }, \
    { GPIO_19, GK_GPIO_ENET_PHY_CLK_RX  }, \
    { GPIO_20, GK_GPIO_ENET_PHY_TXD_0   }, \
    { GPIO_21, GK_GPIO_ENET_PHY_TXD_1   }, \
    { GPIO_22, GK_GPIO_ENET_PHY_TXD_2   }, \
    { GPIO_23, GK_GPIO_ENET_PHY_TXD_3   }, \
    { GPIO_24, GK_GPIO_ENET_PHY_TXEN    }, \
    { GPIO_25, GK_GPIO_PHY_RESET        }, \
    { GPIO_26, GK_GPIO_ENET_PHY_MDC     }, \
    { GPIO_27, GK_GPIO_SENSOR_RESET     }, \
    { GPIO_28, GK_GPIO_I2C0_DATA        }, \
    { GPIO_29, GK_GPIO_I2C0_CLK         }, \
    { GPIO_30, GK_GPIO_ENET_PHY_MDIO    }, \
    { GPIO_31, GK_GPIO_ENET_PHY_CRS     }, \
    { GPIO_32, GK_GPIO_ENET_PHY_RXER    }, \
    { GPIO_33, GK_GPIO_SPI0_SCLK        }, \
    { GPIO_34, GK_GPIO_SPI0_CS0         }, \
    { GPIO_35, GK_GPIO_SPI0_SO          }, \
    { GPIO_36, GK_GPIO_SPI0_SI          }, \
    { GPIO_37, GK_GPIO_ENET_PHY_RXDV    }, \
    { GPIO_38, GK_GPIO_UNDEFINED        }, \
    { GPIO_39, GK_GPIO_SDIO0_CLK        }, \
    { GPIO_40, GK_GPIO_SDIO0_CMD        }, \
    { GPIO_41, GK_GPIO_SDIO0_CD_N       }, \
    { GPIO_42, GK_GPIO_SDIO0_WP_N       }, \
    { GPIO_43, GK_GPIO_SDIO0_DATA_0     }, \
    { GPIO_44, GK_GPIO_SDIO0_DATA_1     }, \
    { GPIO_45, GK_GPIO_SDIO0_DATA_2     }, \
    { GPIO_46, GK_GPIO_SDIO0_DATA_3     }, \
    { GPIO_47, GK_GPIO_AO0_BCLK         }, \
    { GPIO_48, GK_GPIO_AO0_LRCLK        }, \
    { GPIO_49, GK_GPIO_AO0_MCLK         }, \
    { GPIO_50, GK_GPIO_AO0_DATA         }, \
    { GPIO_51, GK_GPIO_SPI0_HOLD        }, \
    { GPIO_52, GK_GPIO_SPI0_WP          }, \
    { GPIO_53, GK_GPIO_I2C1_CLK /*U27C*/}, \
    { GPIO_54, GK_GPIO_I2C1_DATA/*U27D*/}, \
    SYSTEM_GPIO_55_62_TABLE
#endif /* CONFIG_MACH_GK_T7_R6_A */

#endif /* _GK_GPIO_T7_R6_H_ */

