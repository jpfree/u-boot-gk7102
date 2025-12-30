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
#ifndef _GK_GPIO_T23_R22_H_
#define _GK_GPIO_T23_R22_H_
/*!
*****************************************************************************
** CONFIG_MACH_GK_T23_R22_A used for GK7102C_FPGA
** CONFIG_MACH_GK_T23_R22_B used for GK7202_FPGA
*****************************************************************************
*/
#define SYSTEM_GPIO_UART_TABLE             \
        { GPIO_0 , GK_GPIO_SF_CS0       }, \
        { GPIO_22, GK_GPIO_UART0_RX     }, \
        { GPIO_23, GK_GPIO_UART0_TX     }

#if defined(CONFIG_MACH_GK_T23_R22_A)

#define SYSTEM_GPIO_EXTPHY_TABLE
#define SYSTEM_GPIO_INTPHY_TABLE

#if defined(CONFIG_CPU_GK710X)
#define SYSTEM_GPIO_55_62_TABLE
#elif defined(CONFIG_CPU_GK710XS) || (defined(CONFIG_CPU_GK710XC))
#define SYSTEM_GPIO_55_62_TABLE            \
    { GPIO_55, GK_GPIO_UNDEFINED        }, \
    { GPIO_56, GK_GPIO_UNDEFINED        }, \
    { GPIO_57, GK_GPIO_UNDEFINED        }, \
    { GPIO_58, GK_GPIO_UNDEFINED        }, \
    { GPIO_59, GK_GPIO_UNDEFINED        }, \
    { GPIO_60, GK_GPIO_UNDEFINED        }, \
    { GPIO_61, GK_GPIO_UNDEFINED        }, \
    { GPIO_62, GK_GPIO_UNDEFINED        },
#elif defined(CONFIG_CPU_GK7202)
#define SYSTEM_GPIO_55_62_TABLE            \
    { GPIO_55, GK_GPIO_UNDEFINED        }, \
    { GPIO_56, GK_GPIO_UNDEFINED        }, \
    { GPIO_57, GK_GPIO_UNDEFINED        }, \
    { GPIO_58, GK_GPIO_UNDEFINED        }, \
    { GPIO_59, GK_GPIO_UNDEFINED        }, \
    { GPIO_60, GK_GPIO_UNDEFINED        }, \
    { GPIO_61, GK_GPIO_UNDEFINED        }, \
    { GPIO_62, GK_GPIO_UNDEFINED        }, \
    { GPIO_63, GK_GPIO_UNDEFINED        }, \
    { GPIO_64, GK_GPIO_UNDEFINED        }, \
    { GPIO_65, GK_GPIO_UNDEFINED        }, \
    { GPIO_66, GK_GPIO_UNDEFINED        }, \
    { GPIO_67, GK_GPIO_UNDEFINED        }, \
    { GPIO_68, GK_GPIO_UNDEFINED        }, \
    { GPIO_69, GK_GPIO_UNDEFINED        }, \
    { GPIO_70, GK_GPIO_ENET_PHY_RXD_2   }, \
    { GPIO_71, GK_GPIO_ENET_PHY_RXD_3   }, \
    { GPIO_72, GK_GPIO_ENET_PHY_TXD_2   }, \
    { GPIO_73, GK_GPIO_ENET_PHY_TXD_3   }, \
    { GPIO_74, GK_GPIO_UNDEFINED        }, \
    { GPIO_75, GK_GPIO_UNDEFINED        }, \
    { GPIO_76, GK_GPIO_UNDEFINED        }, \
    { GPIO_77, GK_GPIO_UNDEFINED        }, \
    { GPIO_78, GK_GPIO_UNDEFINED        }, \
    { GPIO_79, GK_GPIO_UNDEFINED        }, \
    { GPIO_80, GK_GPIO_UNDEFINED        }, \
    { GPIO_81, GK_GPIO_UNDEFINED        }, \
    { GPIO_82, GK_GPIO_UNDEFINED        }, \
    { GPIO_83, GK_GPIO_UNDEFINED        }, \
    { GPIO_84, GK_GPIO_UNDEFINED        }, \
    { GPIO_85, GK_GPIO_UNDEFINED        }, \
    { GPIO_86, GK_GPIO_UNDEFINED        }, \
    { GPIO_87, GK_GPIO_UNDEFINED        }, \
    { GPIO_88, GK_GPIO_UNDEFINED        }, \
    { GPIO_89, GK_GPIO_UNDEFINED        }, \
    { GPIO_90, GK_GPIO_UNDEFINED        }, \
    { GPIO_91, GK_GPIO_UNDEFINED        }, \
    { GPIO_92, GK_GPIO_UNDEFINED        }, \
    { GPIO_93, GK_GPIO_UNDEFINED        }, \
    { GPIO_94, GK_GPIO_UNDEFINED        }, \
    { GPIO_95, GK_GPIO_UNDEFINED        }
#endif

#define SYSTEM_GPIO_XREF_TABLE             \
    { GPIO_0 , GK_GPIO_UNDEFINED           }, \
    { GPIO_1 , GK_GPIO_UNDEFINED        }, \
    { GPIO_2 , GK_GPIO_SENSOR_RESET     }, \
    { GPIO_3 , GK_GPIO_UNDEFINED        }, \
    { GPIO_4 , GK_GPIO_I2C0_CLK         }, \
    { GPIO_5 , GK_GPIO_I2C0_DATA        }, \
    { GPIO_6 , GK_GPIO_UNDEFINED        }, \
    { GPIO_7 , GK_GPIO_UNDEFINED        }, \
    { GPIO_8 , GK_GPIO_UNDEFINED        }, \
    { GPIO_9 , GK_GPIO_UNDEFINED        }, \
    { GPIO_10, GK_GPIO_UNDEFINED        }, \
    { GPIO_11, GK_GPIO_UNDEFINED        }, \
    { GPIO_12, GK_GPIO_UNDEFINED        }, \
    { GPIO_13, GK_GPIO_UNDEFINED        }, \
    { GPIO_14, GK_GPIO_UNDEFINED        }, \
    { GPIO_15, GK_GPIO_UNDEFINED        }, \
    { GPIO_16, GK_GPIO_UNDEFINED        }, \
    { GPIO_17, GK_GPIO_UNDEFINED        }, \
    { GPIO_18, GK_GPIO_ENET_PHY_TXD_1   }, \
    { GPIO_19, GK_GPIO_ENET_PHY_TXD_2   }, \
    { GPIO_20, GK_GPIO_UNDEFINED        }, \
    { GPIO_21, GK_GPIO_UNDEFINED        }, \
    { GPIO_22, GK_GPIO_UART0_RX         }, \
    { GPIO_23, GK_GPIO_UART0_TX         }, \
    { GPIO_24, GK_GPIO_ENET_PHY_RXD_0   }, \
    { GPIO_25, GK_GPIO_ENET_PHY_RXD_1   }, \
    { GPIO_26, GK_GPIO_ENET_PHY_RXD_2   }, \
    { GPIO_27, GK_GPIO_ENET_PHY_RXD_3   }, \
    { GPIO_28, GK_GPIO_ENET_PHY_CLK_RX  }, \
    { GPIO_29, GK_GPIO_ENET_PHY_CLK_TX  }, \
    { GPIO_30, GK_GPIO_ENET_PHY_TXD_0   }, \
    { GPIO_31, GK_GPIO_INPUT_0          }, \
    { GPIO_32, GK_GPIO_INPUT_0          }, \
    { GPIO_33, GK_GPIO_ENET_PHY_TXD_3   }, \
    { GPIO_34, GK_GPIO_ENET_PHY_TXEN    }, \
    { GPIO_35, GK_GPIO_PHY_RESET        }, \
    { GPIO_36, GK_GPIO_ENET_PHY_MDC     }, \
    { GPIO_37, GK_GPIO_ENET_PHY_MDIO    }, \
    { GPIO_38, GK_GPIO_ENET_PHY_CRS     }, \
    { GPIO_39, GK_GPIO_ENET_PHY_RXER    }, \
    { GPIO_40, GK_GPIO_ENET_PHY_RXDV    }, \
    { GPIO_41, GK_GPIO_ENET_PHY_COL     }, \
    { GPIO_42, GK_GPIO_UNDEFINED/*USB reset*/}, \
    { GPIO_43, GK_GPIO_UNDEFINED        }, \
    { GPIO_44, GK_GPIO_UNDEFINED        }, \
    { GPIO_45, GK_GPIO_UNDEFINED        }, \
    { GPIO_46, GK_GPIO_UNDEFINED        }, \
    { GPIO_47, GK_GPIO_UNDEFINED        }, \
    { GPIO_48, GK_GPIO_UNDEFINED        }, \
    { GPIO_49, GK_GPIO_UNDEFINED        }, \
    { GPIO_50, GK_GPIO_UNDEFINED        }, \
    { GPIO_51, GK_GPIO_UNDEFINED        }, \
    { GPIO_52, GK_GPIO_UNDEFINED        }, \
    { GPIO_53, GK_GPIO_UNDEFINED        }, \
    { GPIO_54, GK_GPIO_UNDEFINED        }, \
    SYSTEM_GPIO_55_62_TABLE
#endif /* CONFIG_MACH_GK_T23_R22_A */

#if defined(CONFIG_MACH_GK_T23_R22_B)

#define SYSTEM_GPIO_EXTPHY_TABLE
#define SYSTEM_GPIO_INTPHY_TABLE

#if defined(CONFIG_CPU_GK710X)
#define SYSTEM_GPIO_55_62_TABLE
#elif defined(CONFIG_CPU_GK710XS) || (defined(CONFIG_CPU_GK710XC))
#define SYSTEM_GPIO_55_62_TABLE            \
    { GPIO_55, GK_GPIO_UNDEFINED        }, \
    { GPIO_56, GK_GPIO_UNDEFINED        }, \
    { GPIO_57, GK_GPIO_UNDEFINED        }, \
    { GPIO_58, GK_GPIO_UNDEFINED        }, \
    { GPIO_59, GK_GPIO_UNDEFINED        }, \
    { GPIO_60, GK_GPIO_UNDEFINED        }, \
    { GPIO_61, GK_GPIO_UNDEFINED        }, \
    { GPIO_62, GK_GPIO_UNDEFINED        },
#elif defined(CONFIG_CPU_GK7202)
#define SYSTEM_GPIO_55_62_TABLE            \
    { GPIO_55, GK_GPIO_UNDEFINED        }, \
    { GPIO_56, GK_GPIO_UNDEFINED        }, \
    { GPIO_57, GK_GPIO_UNDEFINED        }, \
    { GPIO_58, GK_GPIO_UNDEFINED        }, \
    { GPIO_59, GK_GPIO_UNDEFINED        }, \
    { GPIO_60, GK_GPIO_UNDEFINED        }, \
    { GPIO_61, GK_GPIO_UNDEFINED        }, \
    { GPIO_62, GK_GPIO_UNDEFINED        }, \
    { GPIO_63, GK_GPIO_UNDEFINED        }, \
    { GPIO_64, GK_GPIO_UNDEFINED        }, \
    { GPIO_65, GK_GPIO_UNDEFINED        }, \
    { GPIO_66, GK_GPIO_UNDEFINED        }, \
    { GPIO_67, GK_GPIO_UNDEFINED        }, \
    { GPIO_68, GK_GPIO_UNDEFINED        }, \
    { GPIO_69, GK_GPIO_UNDEFINED        }, \
    { GPIO_70, GK_GPIO_ENET_PHY_RXD_2   }, \
    { GPIO_71, GK_GPIO_ENET_PHY_RXD_3   }, \
    { GPIO_72, GK_GPIO_ENET_PHY_TXD_2   }, \
    { GPIO_73, GK_GPIO_ENET_PHY_TXD_3   }, \
    { GPIO_74, GK_GPIO_UNDEFINED        }, \
    { GPIO_75, GK_GPIO_UNDEFINED        }, \
    { GPIO_76, GK_GPIO_UNDEFINED        }, \
    { GPIO_77, GK_GPIO_UNDEFINED        }, \
    { GPIO_78, GK_GPIO_UNDEFINED        }, \
    { GPIO_79, GK_GPIO_UNDEFINED        }, \
    { GPIO_80, GK_GPIO_UNDEFINED        }, \
    { GPIO_81, GK_GPIO_UNDEFINED        }, \
    { GPIO_82, GK_GPIO_UNDEFINED        }, \
    { GPIO_83, GK_GPIO_UNDEFINED        }, \
    { GPIO_84, GK_GPIO_UNDEFINED        }, \
    { GPIO_85, GK_GPIO_UNDEFINED        }, \
    { GPIO_86, GK_GPIO_UNDEFINED        }, \
    { GPIO_87, GK_GPIO_UNDEFINED        }, \
    { GPIO_88, GK_GPIO_UNDEFINED        }, \
    { GPIO_89, GK_GPIO_UNDEFINED        }, \
    { GPIO_90, GK_GPIO_UNDEFINED        }, \
    { GPIO_91, GK_GPIO_UNDEFINED        }, \
    { GPIO_92, GK_GPIO_UNDEFINED        }, \
    { GPIO_93, GK_GPIO_UNDEFINED        }, \
    { GPIO_94, GK_GPIO_UNDEFINED        }, \
    { GPIO_95, GK_GPIO_UNDEFINED        }
#endif

#define SYSTEM_GPIO_XREF_TABLE             \
    { GPIO_0 , GK_GPIO_SF_CS0           }, \
    { GPIO_1 , GK_GPIO_SF_CS1           }, \
    { GPIO_2 , GK_GPIO_SF_HOLD          }, \
    { GPIO_3 , GK_GPIO_SF_WP            }, \
    { GPIO_4 , GK_GPIO_I2C0_DATA        }, \
    { GPIO_5 , GK_GPIO_I2C0_CLK         }, \
    { GPIO_6 , GK_GPIO_PWM_0            }, \
    { GPIO_7 , GK_GPIO_I2C1_DATA        }, \
    { GPIO_8 , GK_GPIO_I2C1_CLK         }, \
    { GPIO_9 , GK_GPIO_SDIO0_CLK        }, \
    { GPIO_10, GK_GPIO_UNDEFINED/*JTAG_RST*/}, \
    { GPIO_11, GK_GPIO_UNDEFINED/*JTAG_TCK*/}, \
    { GPIO_12, GK_GPIO_UNDEFINED/*JTAG_TMS*/}, \
    { GPIO_13, GK_GPIO_UNDEFINED/*JTAG_TDI*/}, \
    { GPIO_14, GK_GPIO_UNDEFINED/*JTAG_TDO*/}, \
    { GPIO_15, GK_GPIO_SDIO0_CMD        }, \
    { GPIO_16, GK_GPIO_SDIO0_CD_N       }, \
    { GPIO_17, GK_GPIO_SDIO0_WP_N       }, \
    { GPIO_18, GK_GPIO_SDIO0_DATA_0     }, \
    { GPIO_19, GK_GPIO_SDIO0_DATA_1     }, \
    { GPIO_20, GK_GPIO_SDIO0_DATA_2     }, \
    { GPIO_21, GK_GPIO_SDIO0_DATA_3     }, \
    { GPIO_22, GK_GPIO_UART0_RX         }, \
    { GPIO_23, GK_GPIO_UART0_TX         }, \
    { GPIO_24, GK_GPIO_UART1_RX         }, \
    { GPIO_25, GK_GPIO_UART1_TX         }, \
    { GPIO_26, GK_GPIO_SPI0_CS0         }, \
    { GPIO_27, GK_GPIO_SPI0_SCLK        }, \
    { GPIO_28, GK_GPIO_SPI0_SO          }, \
    { GPIO_29, GK_GPIO_SPI0_SI          }, \
    { GPIO_30, GK_GPIO_UNDEFINED        }, \
    { GPIO_31, GK_GPIO_UNDEFINED        }, \
    { GPIO_32, GK_GPIO_ENET_PHY_RXD_0   }, \
    { GPIO_33, GK_GPIO_ENET_PHY_RXD_1   }, \
    { GPIO_34, GK_GPIO_UNDEFINED        }, \
    { GPIO_35, GK_GPIO_ENET_PHY_CLK_RX  }, \
    { GPIO_36, GK_GPIO_ENET_PHY_CLK_TX  }, \
    { GPIO_37, GK_GPIO_ENET_PHY_TXD_0   }, \
    { GPIO_38, GK_GPIO_ENET_PHY_TXD_1   }, \
    { GPIO_39, GK_GPIO_UNDEFINED        }, \
    { GPIO_40, GK_GPIO_UNDEFINED        }, \
    { GPIO_41, GK_GPIO_ENET_PHY_TXEN    }, \
    { GPIO_42, GK_GPIO_PHY_RESET        }, \
    { GPIO_43, GK_GPIO_ENET_PHY_MDC     }, \
    { GPIO_44, GK_GPIO_ENET_PHY_MDIO    }, \
    { GPIO_45, GK_GPIO_ENET_PHY_CRS     }, \
    { GPIO_46, GK_GPIO_ENET_PHY_RXER    }, \
    { GPIO_47, GK_GPIO_ENET_PHY_RXDV    }, \
    { GPIO_48, GK_GPIO_ENET_PHY_COL     }, \
    { GPIO_49, GK_GPIO_OUTPUT_1/*USB reset*/}, \
    { GPIO_50, GK_GPIO_UNDEFINED        },\
    { GPIO_51, GK_GPIO_UNDEFINED        }, \
    { GPIO_52, GK_GPIO_UNDEFINED        }, \
    { GPIO_53, GK_GPIO_UNDEFINED        }, \
    { GPIO_54, GK_GPIO_UNDEFINED        },\
    SYSTEM_GPIO_55_62_TABLE
#endif /* CONFIG_MACH_GK_T23_R22_B */

#endif /* _GK_GPIO_T23_R22_H_ */

