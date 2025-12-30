/*!
*****************************************************************************
** \file        arch/arm/include/asm/goke-common/gk_gpio_t26_r25.h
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
#ifndef _GK_GPIO_T26_R25_H_
#define _GK_GPIO_T26_R25_H_
/*!
*****************************************************************************
** CONFIG_MACH_GK_T26_R25_A used for GK710XS_EVB_V1_1
** CONFIG_MACH_GK_T26_R25_B used for GK710X_EVB_V1_1
** CONFIG_MACH_GK_T26_R25_C used for GK710X/GK710XS rtos-devkit-v1.0
** CONFIG_MACH_GK_T26_R25_D used for GK710X/GK710XS rb-ov2710-v2.1 rb-bg0703-v1.0
**                                   rb-ps1210-v1.0 kst-ov2710-v1.0
** CONFIG_MACH_GK_T26_R25_E used for GK710X/GK710XS rb-imx225-v1.0 rb-ov2710-v2.2
**                                   rb-ov9750-v1.0 rb-jxh42-v2.0 rb-jxh42-v2.1
**                                   kst-jxh42-v1.0 rb-sc1035-v2.1 rb-sc1045-v2.0
**                                   AK-gc1024-v1.0
** CONFIG_MACH_GK_T26_R25_H used for GK7102C_EVB_V1_1
** CONFIG_MACH_GK_T26_R25_I used for GK7102C rb-ov9750-v1.0 rb-jxh65-v1.0
** CONFIG_MACH_GK_T26_R25_J used for GK7102C_T/W_EVB_V1_0
*****************************************************************************
*/
#define SYSTEM_GPIO_UART_TABLE             \
    { GPIO_0 , GK_GPIO_SF_CS0           }, \
    { GPIO_26, GK_GPIO_UART0_TX         }, \
    { GPIO_25, GK_GPIO_UART0_RX         }

#if defined(CONFIG_MACH_GK_T26_R25_A)
#define SYSTEM_GPIO_SD_TABLE               \
    { GPIO_39, GK_GPIO_SDIO0_CLK        }, \
    { GPIO_40, GK_GPIO_SDIO0_CMD        }, \
    { GPIO_41, GK_GPIO_SDIO0_CD_N       }, \
    { GPIO_42, GK_GPIO_SDIO0_WP_N       }, \
    { GPIO_43, GK_GPIO_SDIO0_DATA_0     }, \
    { GPIO_44, GK_GPIO_SDIO0_DATA_1     }, \
    { GPIO_45, GK_GPIO_SDIO0_DATA_2     }, \
    { GPIO_46, GK_GPIO_SDIO0_DATA_3     }, \
    { GPIO_47, GK_GPIO_SDIO1_DATA_0     }, \
    { GPIO_48, GK_GPIO_SDIO1_DATA_1     }, \
    { GPIO_49, GK_GPIO_SDIO1_DATA_2     }, \
    { GPIO_50, GK_GPIO_SDIO1_DATA_3     }, \
    { GPIO_51, GK_GPIO_SDIO1_CLK        }, \
    { GPIO_52, GK_GPIO_SDIO1_CMD        }, \
    { GPIO_53, GK_GPIO_SDIO1_CD_N       }, \
    { GPIO_54, GK_GPIO_SDIO1_WP_N       },

#if  CONFIG_SYSTEM_VOUT==5    //RGB 8bit with spi1
#define SYSTEM_GPIO_IMAGE_TABLE            \
    { GPIO_12, GK_GPIO_VD_HSYNC  /*C0*/ }, \
    { GPIO_13, GK_GPIO_VD_VSYNC         }, \
    { GPIO_14, GK_GPIO_VD_HVLD          }, \
    { GPIO_15, GK_GPIO_SPI1_SCLK        }, \
    { GPIO_16, GK_GPIO_SPI1_SO          }, \
    { GPIO_17, GK_GPIO_PWM_3 /*backligt enable*/}, \
    { GPIO_18, GK_GPIO_SPI1_CS0         }, \
    { GPIO_19, GK_GPIO_VD_CLOCK         }, \
    { GPIO_20, GK_GPIO_VD_DATA0         }, \
    { GPIO_21, GK_GPIO_VD_DATA1         }, \
    { GPIO_22, GK_GPIO_VD_DATA2         }, \
    { GPIO_23, GK_GPIO_VD_DATA3         }, \
    { GPIO_24, GK_GPIO_VD_DATA4         }, \
    { GPIO_30, GK_GPIO_VD_DATA5         }, \
    { GPIO_31, GK_GPIO_VD_DATA6         }, \
    { GPIO_32, GK_GPIO_VD_DATA7         }, \
    { GPIO_33, GK_GPIO_SPI0_SCLK        }, \
    { GPIO_34, GK_GPIO_SPI0_CS0         }, \
    { GPIO_35, GK_GPIO_SPI0_SO          }, \
    { GPIO_36, GK_GPIO_SPI0_SI          }, \
    { GPIO_37, GK_GPIO_I2C1_CLK         }, \
    { GPIO_38, GK_GPIO_I2C1_DATA        },
#elif CONFIG_SYSTEM_VOUT==4    //RGB 8bit with spi0
#define SYSTEM_GPIO_IMAGE_TABLE            \
    { GPIO_12, GK_GPIO_VD_HSYNC  /*C0*/ }, \
    { GPIO_13, GK_GPIO_VD_VSYNC         }, \
    { GPIO_14, GK_GPIO_VD_HVLD          }, \
    { GPIO_15, GK_GPIO_SPI0_SCLK        }, \
    { GPIO_16, GK_GPIO_SPI0_SO          }, \
    { GPIO_17, GK_GPIO_PWM_3 /*backligt enable*/}, \
    { GPIO_18, GK_GPIO_SPI0_CS0         }, \
    { GPIO_19, GK_GPIO_VD_CLOCK         }, \
    { GPIO_20, GK_GPIO_VD_DATA0         }, \
    { GPIO_21, GK_GPIO_VD_DATA1         }, \
    { GPIO_22, GK_GPIO_VD_DATA2         }, \
    { GPIO_23, GK_GPIO_VD_DATA3         }, \
    { GPIO_24, GK_GPIO_VD_DATA4         }, \
    { GPIO_30, GK_GPIO_VD_DATA5         }, \
    { GPIO_31, GK_GPIO_VD_DATA6         }, \
    { GPIO_32, GK_GPIO_VD_DATA7         }, \
    { GPIO_33, GK_GPIO_UNDEFINED        }, \
    { GPIO_34, GK_GPIO_UNDEFINED        }, \
    { GPIO_35, GK_GPIO_UNDEFINED        }, \
    { GPIO_36, GK_GPIO_UNDEFINED        }, \
    { GPIO_37, GK_GPIO_I2C1_CLK         }, \
    { GPIO_38, GK_GPIO_I2C1_DATA        },
#elif CONFIG_SYSTEM_VOUT==3  //RGB 24bit
#define SYSTEM_GPIO_IMAGE_TABLE            \
    { GPIO_2 , GK_GPIO_VD_DATA14        }, \
    { GPIO_3 , GK_GPIO_VD_DATA15        }, \
    { GPIO_4 , GK_GPIO_VD_DATA0  /*Y0*/ }, \
    { GPIO_5 , GK_GPIO_VD_DATA1         }, \
    { GPIO_6 , GK_GPIO_VD_DATA2         }, \
    { GPIO_7 , GK_GPIO_VD_DATA3         }, \
    { GPIO_8 , GK_GPIO_VD_DATA4         }, \
    { GPIO_9 , GK_GPIO_VD_DATA5         }, \
    { GPIO_10, GK_GPIO_VD_DATA6         }, \
    { GPIO_11, GK_GPIO_VD_DATA7  /*Y7*/ }, \
    { GPIO_12, GK_GPIO_VD_HSYNC  /*C0*/ }, \
    { GPIO_13, GK_GPIO_VD_VSYNC         }, \
    { GPIO_14, GK_GPIO_VD_HVLD          }, \
    { GPIO_15, GK_GPIO_OUTPUT_1         }, \
    { GPIO_16, GK_GPIO_OUTPUT_1         }, \
    { GPIO_17, GK_GPIO_PWM_3 /*backligt enable*/}, \
    { GPIO_18, GK_GPIO_OUTPUT_1         }, \
    { GPIO_19, GK_GPIO_VD_CLOCK         }, \
    { GPIO_20, GK_GPIO_VD_DATA16        }, \
    { GPIO_21, GK_GPIO_VD_DATA17 /*C7*/ }, \
    { GPIO_22, GK_GPIO_VD_DATA18        }, \
    { GPIO_23, GK_GPIO_VD_DATA19        }, \
    { GPIO_24, GK_GPIO_VD_DATA20        }, \
    { GPIO_30, GK_GPIO_VD_DATA21        }, \
    { GPIO_31, GK_GPIO_VD_DATA22        }, \
    { GPIO_32, GK_GPIO_VD_DATA23        }, \
    { GPIO_33, GK_GPIO_VD_DATA8         }, \
    { GPIO_34, GK_GPIO_VD_DATA9         }, \
    { GPIO_35, GK_GPIO_VD_DATA10        }, \
    { GPIO_36, GK_GPIO_VD_DATA11        }, \
    { GPIO_37, GK_GPIO_VD_DATA12        }, \
    { GPIO_38, GK_GPIO_VD_DATA13        },
#elif CONFIG_SYSTEM_VOUT==2  //RGB 8bit
    #define SYSTEM_GPIO_IMAGE_TABLE            \
    { GPIO_12, GK_GPIO_VD_HSYNC  /*C0*/ }, \
    { GPIO_13, GK_GPIO_VD_VSYNC         }, \
    { GPIO_14, GK_GPIO_VD_HVLD          }, \
    { GPIO_15, GK_GPIO_OUTPUT_1         }, \
    { GPIO_16, GK_GPIO_OUTPUT_1         }, \
    { GPIO_17, GK_GPIO_PWM_3 /*backligt enable*/}, \
    { GPIO_18, GK_GPIO_OUTPUT_1         }, \
    { GPIO_19, GK_GPIO_VD_CLOCK         }, \
    { GPIO_20, GK_GPIO_VD_DATA0         }, \
    { GPIO_21, GK_GPIO_VD_DATA1         }, \
    { GPIO_22, GK_GPIO_VD_DATA2         }, \
    { GPIO_23, GK_GPIO_VD_DATA3         }, \
    { GPIO_24, GK_GPIO_VD_DATA4         }, \
    { GPIO_30, GK_GPIO_VD_DATA5         }, \
    { GPIO_31, GK_GPIO_VD_DATA6         }, \
    { GPIO_32, GK_GPIO_VD_DATA7         }, \
    { GPIO_33, GK_GPIO_SPI0_SCLK        }, \
    { GPIO_34, GK_GPIO_SPI0_CS0         }, \
    { GPIO_35, GK_GPIO_SPI0_SO          }, \
    { GPIO_36, GK_GPIO_SPI0_SI          }, \
    { GPIO_37, GK_GPIO_I2C1_CLK         }, \
    { GPIO_38, GK_GPIO_I2C1_DATA        },
#elif CONFIG_SYSTEM_VOUT==1 //I80
#define SYSTEM_GPIO_IMAGE_TABLE            \
    { GPIO_14, GK_GPIO_I80_DCX          }, \
    { GPIO_15, GK_GPIO_I80_WRN          }, \
    { GPIO_16, GK_GPIO_I80_RDN          }, \
    { GPIO_17, GK_GPIO_PWM_3 /*backligt enable*/}, \
    { GPIO_18, GK_GPIO_I80_LCD_RST      }, \
    { GPIO_19, GK_GPIO_OUTPUT_1         }, \
    { GPIO_20, GK_GPIO_I80_DATA7        }, \
    { GPIO_21, GK_GPIO_I80_DATA6        }, \
    { GPIO_22, GK_GPIO_I80_DATA5        }, \
    { GPIO_23, GK_GPIO_I80_DATA4        }, \
    { GPIO_24, GK_GPIO_I80_DATA3        }, \
    { GPIO_30, GK_GPIO_I80_DATA2        }, \
    { GPIO_31, GK_GPIO_I80_DATA1        }, \
    { GPIO_32, GK_GPIO_I80_DATA0        }, \
    { GPIO_33, GK_GPIO_SPI0_SCLK        }, \
    { GPIO_34, GK_GPIO_SPI0_CS0         }, \
    { GPIO_35, GK_GPIO_SPI0_SO          }, \
    { GPIO_36, GK_GPIO_SPI0_SI          }, \
    { GPIO_37, GK_GPIO_I2C1_CLK         }, \
    { GPIO_38, GK_GPIO_I2C1_DATA        },
#else //close vout, open UART1&SPI01&USB&I2C1
#define SYSTEM_GPIO_IMAGE_TABLE            \
    { GPIO_18, GK_GPIO_IR_CUT1          }, \
    { GPIO_19, GK_GPIO_IR_CUT2          }, \
    { GPIO_23, GK_GPIO_UART1_RX         }, \
    { GPIO_24, GK_GPIO_UART1_TX         }, \
    { GPIO_30, GK_GPIO_USB_HOST         }, \
    { GPIO_31, GK_GPIO_SPI1_SCLK        }, \
    { GPIO_32, GK_GPIO_SPI1_CS0         }, \
    { GPIO_33, GK_GPIO_SPI0_SCLK        }, \
    { GPIO_34, GK_GPIO_SPI0_CS0         }, \
    { GPIO_35, GK_GPIO_SPI0_SO          }, \
    { GPIO_36, GK_GPIO_SPI0_SI          }, \
    { GPIO_37, GK_GPIO_I2C1_CLK         }, \
    { GPIO_38, GK_GPIO_I2C1_DATA        },
#endif /* CONFIG_SYSTEM_VOUT */

#if CONFIG_SYSTEM_VOUT==3    //RGB24bit
    #define SYSTEM_GPIO_EXTPHY_TABLE
    #define SYSTEM_GPIO_INTPHY_TABLE
#else
#define SYSTEM_GPIO_EXTPHY_TABLE           \
    { GPIO_2 , GK_GPIO_UNDEFINED        }, \
    { GPIO_3 , GK_GPIO_UNDEFINED        },
#define SYSTEM_GPIO_INTPHY_TABLE           \
    { GPIO_2 , GK_GPIO_PHY_SPEED_LED    }, \
    { GPIO_3 , GK_GPIO_PHY_DATA_LED     },
#endif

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
    SYSTEM_GPIO_IMAGE_TABLE                \
    { GPIO_25, GK_GPIO_UART0_RX         }, \
    { GPIO_26, GK_GPIO_UART0_TX         }, \
    { GPIO_27, GK_GPIO_SENSOR_RESET     }, \
    { GPIO_28, GK_GPIO_I2C0_DATA        }, \
    { GPIO_29, GK_GPIO_I2C0_CLK         }, \
    SYSTEM_GPIO_SD_TABLE                   \
    SYSTEM_GPIO_55_62_TABLE
#endif /* CONFIG_MACH_GK_T26_R25_A */

#if defined(CONFIG_MACH_GK_T26_R25_B)
#ifdef CONFIG_SYSTEM_USE_EXTERN_I2S
#define SYSTEM_GPIO_I2S_TABLE              \
    { GPIO_4 , GK_GPIO_AI0_MCLK         }, \
    { GPIO_5 , GK_GPIO_AI0_LRCLK        }, \
    { GPIO_6 , GK_GPIO_AI0_DATA         }, \
    { GPIO_7 , GK_GPIO_AI0_BCLK         },
#else
#define SYSTEM_GPIO_I2S_TABLE              \
    { GPIO_4 , GK_GPIO_SPI1_SO          }, \
    { GPIO_5 , GK_GPIO_SPI0_SO          }, \
    { GPIO_6 , GK_GPIO_SPI1_SCLK        }, \
    { GPIO_7 , GK_GPIO_PWM_3            },
#endif /* CONFIG_SYSTEM_USE_EXTERN_I2S */

#ifdef CONFIG_SYSTEM_USE_SDCARD
#define SYSTEM_GPIO_SD_TABLE               \
    { GPIO_40, GK_GPIO_SDIO0_DATA_3     }, \
    { GPIO_41, GK_GPIO_SDIO0_WP_N       }, \
    { GPIO_42, GK_GPIO_SDIO0_DATA_0     }, \
    { GPIO_43, GK_GPIO_SDIO0_DATA_2     }, \
    { GPIO_44, GK_GPIO_SDIO0_DATA_1     }, \
    { GPIO_45, GK_GPIO_INPUT_0          }, \
    { GPIO_46, GK_GPIO_SDIO0_CLK        }, \
    { GPIO_47, GK_GPIO_INPUT_0          }, \
    { GPIO_48, GK_GPIO_SDIO0_CMD        }, \
    { GPIO_49, GK_GPIO_USB_HOST         }, \
    { GPIO_50, GK_GPIO_SDIO0_CD_N       },
#else
#define SYSTEM_GPIO_SD_TABLE               \
    { GPIO_40, GK_GPIO_VD_DATA9         }, \
    { GPIO_41, GK_GPIO_INPUT_0          }, \
    { GPIO_42, GK_GPIO_VD_DATA6         }, \
    { GPIO_43, GK_GPIO_VD_DATA7         }, \
    { GPIO_44, GK_GPIO_VD_DATA8         }, \
    { GPIO_45, GK_GPIO_VD_DATA3         }, \
    { GPIO_46, GK_GPIO_VD_DATA4         }, \
    { GPIO_47, GK_GPIO_VD_DATA5         }, \
    { GPIO_48, GK_GPIO_VD_DATA0         }, \
    { GPIO_49, GK_GPIO_VD_DATA1         }, \
    { GPIO_50, GK_GPIO_VD_DATA2         },
#endif /* CONFIG_SYSTEM_USE_SDCARD */

#define SYSTEM_GPIO_EXTPHY_TABLE           \
    { GPIO_18, GK_GPIO_ENET_PHY_RXDV    }, \
    { GPIO_19, GK_GPIO_ENET_PHY_RXER    }, \
    { GPIO_31, GK_GPIO_ENET_PHY_RXD_1   }, \
    { GPIO_32, GK_GPIO_AO0_MCLK         }, \
    { GPIO_33, GK_GPIO_PHY_RESET        }, \
    { GPIO_34, GK_GPIO_ENET_PHY_TXEN    }, \
    { GPIO_35, GK_GPIO_ENET_PHY_MDC     }, \
    { GPIO_36, GK_GPIO_ENET_PHY_MDIO    }, \
    { GPIO_53, GK_GPIO_ENET_PHY_RXD_0   }, \
    { GPIO_54, GK_GPIO_ENET_PHY_RXD_2   },

#define SYSTEM_GPIO_INTPHY_TABLE           \
    { GPIO_18, GK_GPIO_PHY_SPEED_LED    }, \
    { GPIO_19, GK_GPIO_EPHY_LED_0       }, \
    { GPIO_31, GK_GPIO_INPUT_0          }, \
    { GPIO_32, GK_GPIO_AO0_MCLK         }, \
    { GPIO_33, GK_GPIO_INPUT_0          }, \
    { GPIO_34, GK_GPIO_INPUT_0          }, \
    { GPIO_35, GK_GPIO_INPUT_0          }, \
    { GPIO_36, GK_GPIO_INPUT_0          }, \
    { GPIO_53, GK_GPIO_INPUT_0          }, \
    { GPIO_54, GK_GPIO_INPUT_0          },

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
    { GPIO_2 , GK_GPIO_ENET_PHY_TXD_1   }, \
    { GPIO_3 , GK_GPIO_ENET_PHY_TXD_0   }, \
    SYSTEM_GPIO_I2S_TABLE                  \
    { GPIO_8 , GK_GPIO_SPI0_HOLD        }, \
    { GPIO_9 , GK_GPIO_PWM_2            }, \
    { GPIO_10, GK_GPIO_PWM_1            }, \
    { GPIO_11, GK_GPIO_SPI1_CS0         }, \
    { GPIO_12, GK_GPIO_PWM_0            }, \
    { GPIO_13, GK_GPIO_SPI0_SI          }, \
    { GPIO_14, GK_GPIO_SPI1_SI          }, \
    { GPIO_15, GK_GPIO_SPI0_WP          }, \
    { GPIO_16, GK_GPIO_SPI0_CS0         }, \
    { GPIO_17, GK_GPIO_SPI0_SCLK        }, \
    { GPIO_20, GK_GPIO_UNDEFINED        }, \
    { GPIO_21, GK_GPIO_UNDEFINED        }, \
    { GPIO_22, GK_GPIO_UNDEFINED        }, \
    { GPIO_23, GK_GPIO_UART1_RX         }, \
    { GPIO_24, GK_GPIO_UART1_TX         }, \
    { GPIO_25, GK_GPIO_UART0_RX         }, \
    { GPIO_26, GK_GPIO_UART0_TX         }, \
    { GPIO_27, GK_GPIO_SENSOR_RESET     }, \
    { GPIO_28, GK_GPIO_I2C0_DATA        }, \
    { GPIO_29, GK_GPIO_I2C0_CLK         }, \
    { GPIO_30, GK_GPIO_AO0_DATA         }, \
    { GPIO_37, GPIO_TYPE_OUTPUT_1       }, \
    { GPIO_38, GK_GPIO_I2C1_DATA        }, \
    { GPIO_39, GK_GPIO_I2C1_CLK         }, \
    SYSTEM_GPIO_SD_TABLE                   \
    { GPIO_51, GK_GPIO_AO0_BCLK         }, \
    { GPIO_52, GK_GPIO_AO0_LRCLK        },
    SYSTEM_GPIO_55_62_TABLE
#endif /* CONFIG_MACH_GK_T26_R25_B */

#if defined(CONFIG_MACH_GK_T26_R25_C)
#ifdef CONFIG_SYSTEM_USE_EXTERN_I2S
#define SYSTEM_GPIO_I2S_TABLE              \
    { GPIO_4 , GK_GPIO_AI0_MCLK         }, \
    { GPIO_5 , GK_GPIO_AI0_LRCLK        }, \
    { GPIO_6 , GK_GPIO_AI0_DATA         }, \
    { GPIO_7 , GK_GPIO_AI0_BCLK         },
#else
#define SYSTEM_GPIO_I2S_TABLE              \
    { GPIO_4 , GK_GPIO_SPI1_SO          }, \
    { GPIO_5 , GK_GPIO_SPI0_SO          }, \
    { GPIO_6 , GK_GPIO_SPI1_SCLK        }, \
    { GPIO_7 , GK_GPIO_PWM_3            },
#endif /* CONFIG_SYSTEM_USE_EXTERN_I2S */

#ifdef CONFIG_SYSTEM_USE_SDCARD
#define SYSTEM_GPIO_SD_TABLE               \
    { GPIO_40, GK_GPIO_SDIO0_DATA_2     }, \
    { GPIO_41, GK_GPIO_SDIO0_DATA_3     }, \
    { GPIO_42, GK_GPIO_INPUT_0          }, \
    { GPIO_43, GK_GPIO_SDIO0_CMD        }, \
    { GPIO_44, GK_GPIO_SDIO0_CLK        }, \
    { GPIO_45, GK_GPIO_SDIO0_CD_N       }, \
    { GPIO_46, GK_GPIO_SDIO0_DATA_0     }, \
    { GPIO_47, GK_GPIO_SDIO0_DATA_1     },
#else
#define SYSTEM_GPIO_SD_TABLE               \
    { GPIO_40, GK_GPIO_INPUT_0          }, \
    { GPIO_41, GK_GPIO_INPUT_0          }, \
    { GPIO_42, GK_GPIO_INPUT_0          }, \
    { GPIO_43, GK_GPIO_INPUT_0          }, \
    { GPIO_44, GK_GPIO_INPUT_0          }, \
    { GPIO_45, GK_GPIO_INPUT_0          }, \
    { GPIO_46, GK_GPIO_INPUT_0          }, \
    { GPIO_47, GK_GPIO_INPUT_0          },
#endif /* CONFIG_SYSTEM_USE_SDCARD */

#define SYSTEM_GPIO_EXTPHY_TABLE           \
    { GPIO_54, GK_GPIO_PHY_SPEED_LED    },

#define SYSTEM_GPIO_INTPHY_TABLE           \
    { GPIO_48, SYSTEM_GPIO_PHY_CLK      }, \
    { GPIO_54, GK_GPIO_PHY_SPEED_LED    },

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
    { GPIO_1 , GK_GPIO_INPUT_0          }, \
    { GPIO_2 , GK_GPIO_INPUT_0          }, \
    { GPIO_3 , GK_GPIO_OUTPUT_0         }, \
    { GPIO_4 , GK_GPIO_INPUT_0          }, \
    { GPIO_5 , GK_GPIO_INPUT_0          }, \
    { GPIO_6 , GK_GPIO_INPUT_0          }, \
    { GPIO_7 , GK_GPIO_INPUT_0          }, \
    { GPIO_8 , GK_GPIO_INPUT_0          }, \
    { GPIO_9 , GK_GPIO_INPUT_0          }, \
    { GPIO_10, GK_GPIO_INPUT_0          }, \
    { GPIO_11, GK_GPIO_INPUT_0          }, \
    { GPIO_12, GK_GPIO_INPUT_0          }, \
    { GPIO_13, GK_GPIO_INPUT_0          }, \
    { GPIO_14, GK_GPIO_INPUT_0          }, \
    { GPIO_15, GK_GPIO_INPUT_0          }, \
    { GPIO_16, GK_GPIO_INPUT_0          }, \
    { GPIO_17, GK_GPIO_INPUT_0          }, \
    { GPIO_18, GK_GPIO_INPUT_0          }, \
    { GPIO_19, GK_GPIO_INPUT_0          }, \
    { GPIO_20, GK_GPIO_INPUT_0          }, \
    { GPIO_21, GK_GPIO_INPUT_0          }, \
    { GPIO_22, GK_GPIO_INPUT_0          }, \
    { GPIO_23, GK_GPIO_SENSOR_POWER     }, \
    { GPIO_24, GK_GPIO_INPUT_0          }, \
    { GPIO_25, GK_GPIO_UART0_RX         }, \
    { GPIO_26, GK_GPIO_UART0_TX         }, \
    { GPIO_27, GK_GPIO_SENSOR_RESET     }, \
    { GPIO_28, GK_GPIO_I2C0_DATA        }, \
    { GPIO_29, GK_GPIO_I2C0_CLK         }, \
    { GPIO_30, GK_GPIO_INPUT_0          }, \
    { GPIO_31, GK_GPIO_INPUT_0          }, \
    { GPIO_32, GK_GPIO_INPUT_0          }, \
    { GPIO_33, GK_GPIO_OUTPUT_0         }, \
    { GPIO_34, GK_GPIO_OUTPUT_0         }, \
    { GPIO_35, GK_GPIO_OUTPUT_1         }, \
    { GPIO_36, GK_GPIO_OUTPUT_1         }, \
    { GPIO_37, GK_GPIO_I2C1_DATA        }, \
    { GPIO_38, GK_GPIO_I2C1_CLK         }, \
    { GPIO_39, GK_GPIO_INPUT_0          }, \
    SYSTEM_GPIO_SD_TABLE                   \
    { GPIO_48, SYSTEM_GPIO_PHY_CLK      }, \
    { GPIO_49, GK_GPIO_INPUT_0          }, \
    { GPIO_50, GK_GPIO_INPUT_0          }, \
    { GPIO_51, GK_GPIO_OUTPUT_1         }, \
    { GPIO_52, GK_GPIO_INPUT_0          }, \
    { GPIO_53, GK_GPIO_INPUT_0          }, \
    { GPIO_54, GK_GPIO_PHY_SPEED_LED    }, \
    SYSTEM_GPIO_55_62_TABLE
#endif /* CONFIG_MACH_GK_T26_R25_C */

#if defined(CONFIG_MACH_GK_T26_R25_D)
#define SYSTEM_GPIO_EXTPHY_TABLE           \
    { GPIO_3 , GK_GPIO_ENET_PHY_RXDV    }, \
    { GPIO_30, GK_GPIO_ENET_PHY_TXEN    }, \
    { GPIO_31, GK_GPIO_ENET_PHY_TXD_1   }, \
    { GPIO_32, GK_GPIO_ENET_PHY_TXD_0   }, \
    { GPIO_33, GK_GPIO_ENET_PHY_RXER    }, \
    { GPIO_35, GK_GPIO_ENET_PHY_MDC     }, \
    { GPIO_36, GK_GPIO_ENET_PHY_MDIO    }, \
    { GPIO_48, GK_GPIO_INPUT_0          }, \
    { GPIO_49, GK_GPIO_PHY_RESET        }, \
    { GPIO_50, SYSTEM_GPIO_PHY_CLK      }, \
    { GPIO_51, GK_GPIO_ENET_PHY_RXD_1   }, \
    { GPIO_52, GK_GPIO_ENET_PHY_RXD_2   }, \
    { GPIO_53, GK_GPIO_ENET_PHY_RXD_0   }, \
    { GPIO_54, GK_GPIO_INPUT_0          },

#define SYSTEM_GPIO_INTPHY_TABLE           \
    { GPIO_3 , GK_GPIO_INPUT_0          }, \
    { GPIO_30, GK_GPIO_INPUT_0          }, \
    { GPIO_31, GK_GPIO_INPUT_0          }, \
    { GPIO_32, GK_GPIO_INPUT_0          }, \
    { GPIO_33, GK_GPIO_INPUT_0          }, \
    { GPIO_35, GK_GPIO_INPUT_0          }, \
    { GPIO_36, GK_GPIO_INPUT_0          }, \
    { GPIO_48, SYSTEM_GPIO_PHY_CLK      }, \
    { GPIO_49, GK_GPIO_INPUT_0          }, \
    { GPIO_50, GK_GPIO_INPUT_0          }, \
    { GPIO_51, GK_GPIO_INPUT_0          }, \
    { GPIO_52, GK_GPIO_INPUT_0          }, \
    { GPIO_53, GK_GPIO_INPUT_0          }, \
    { GPIO_54, GK_GPIO_PHY_SPEED_LED    },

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
    { GPIO_2 , GK_GPIO_INPUT_0          }, \
    { GPIO_4 , GK_GPIO_INPUT_0          }, \
    { GPIO_5 , GK_GPIO_INPUT_0          }, \
    { GPIO_6 , GK_GPIO_INPUT_0          }, \
    { GPIO_7 , GK_GPIO_INPUT_0          }, \
    { GPIO_8 , GK_GPIO_INPUT_0          }, \
    { GPIO_9 , GK_GPIO_INPUT_0          }, \
    { GPIO_10, GK_GPIO_INPUT_0          }, \
    { GPIO_11, GK_GPIO_INPUT_0          }, \
    { GPIO_12, GK_GPIO_IR_LED_CTRL      }, \
    { GPIO_13, GK_GPIO_INPUT_0          }, \
    { GPIO_14, GK_GPIO_INPUT_0          }, \
    { GPIO_15, GK_GPIO_IR_DETECT        }, \
    { GPIO_16, GK_GPIO_INPUT_0          }, \
    { GPIO_17, GK_GPIO_INPUT_0          }, \
    { GPIO_18, GK_GPIO_INPUT_0          }, \
    { GPIO_19, GK_GPIO_INPUT_0          }, \
    { GPIO_20, GK_GPIO_IR_CUT1          }, \
    { GPIO_21, GK_GPIO_INPUT_0          }, \
    { GPIO_22, GK_GPIO_INPUT_0          }, \
    { GPIO_23, GK_GPIO_IR_CUT2          }, \
    { GPIO_24, GK_GPIO_INPUT_0          }, \
    { GPIO_25, GK_GPIO_UART0_RX         }, \
    { GPIO_26, GK_GPIO_UART0_TX         }, \
    { GPIO_27, GK_GPIO_INPUT_0          }, \
    { GPIO_28, GK_GPIO_INPUT_0          }, \
    { GPIO_29, GK_GPIO_INPUT_0          }, \
    { GPIO_34, GK_GPIO_INPUT_0          }, \
    { GPIO_37, GK_GPIO_I2C0_DATA        }, \
    { GPIO_38, GK_GPIO_I2C0_CLK         }, \
    { GPIO_39, GK_GPIO_SDIO0_CD_N       }, \
    { GPIO_40, GK_GPIO_SENSOR_RESET     }, \
    { GPIO_41, GK_GPIO_SDIO0_DATA_3     }, \
    { GPIO_42, GK_GPIO_SDIO0_DATA_2     }, \
    { GPIO_43, GK_GPIO_SDIO0_CMD        }, \
    { GPIO_44, GK_GPIO_SDIO0_CLK        }, \
    { GPIO_45, GK_GPIO_SDIO0_DATA_1     }, \
    { GPIO_46, GK_GPIO_SDIO0_POWER      }, \
    { GPIO_47, GK_GPIO_SDIO0_DATA_0     }, \
    SYSTEM_GPIO_55_62_TABLE
#endif /* CONFIG_MACH_GK_T26_R25_D */

#if defined(CONFIG_MACH_GK_T26_R25_E)
#define SYSTEM_GPIO_EXTPHY_TABLE           \
    { GPIO_3 , GK_GPIO_ENET_PHY_RXDV    }, \
    { GPIO_30, GK_GPIO_ENET_PHY_TXEN    }, \
    { GPIO_31, GK_GPIO_ENET_PHY_TXD_1   }, \
    { GPIO_32, GK_GPIO_ENET_PHY_TXD_0   }, \
    { GPIO_33, GK_GPIO_ENET_PHY_RXER    }, \
    { GPIO_35, GK_GPIO_ENET_PHY_MDC     }, \
    { GPIO_36, GK_GPIO_ENET_PHY_MDIO    }, \
    { GPIO_48, GK_GPIO_INPUT_0          }, \
    { GPIO_49, GK_GPIO_PHY_RESET        }, \
    { GPIO_50, SYSTEM_GPIO_PHY_CLK      }, \
    { GPIO_51, GK_GPIO_ENET_PHY_RXD_1   }, \
    { GPIO_52, GK_GPIO_ENET_PHY_RXD_2   }, \
    { GPIO_53, GK_GPIO_ENET_PHY_RXD_0   }, \
    { GPIO_54, GK_GPIO_INPUT_0          },

#define SYSTEM_GPIO_INTPHY_TABLE           \
    { GPIO_3 , GK_GPIO_INPUT_0          }, \
    { GPIO_30, GK_GPIO_INPUT_0          }, \
    { GPIO_31, GK_GPIO_INPUT_0          }, \
    { GPIO_32, GK_GPIO_INPUT_0          }, \
    { GPIO_33, GK_GPIO_INPUT_0          }, \
    { GPIO_35, GK_GPIO_INPUT_0          }, \
    { GPIO_36, GK_GPIO_INPUT_0          }, \
    { GPIO_48, SYSTEM_GPIO_PHY_CLK      }, \
    { GPIO_49, GK_GPIO_INPUT_0          }, \
    { GPIO_50, GK_GPIO_INPUT_0          }, \
    { GPIO_51, GK_GPIO_INPUT_0          }, \
    { GPIO_52, GK_GPIO_INPUT_0          }, \
    { GPIO_53, GK_GPIO_INPUT_0          }, \
    { GPIO_54, GK_GPIO_PHY_SPEED_LED    },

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
    { GPIO_2 , GK_GPIO_INPUT_0          }, \
    { GPIO_4 , GK_GPIO_INPUT_0          }, \
    { GPIO_5 , GK_GPIO_INPUT_0          }, \
    { GPIO_6 , GK_GPIO_INPUT_0          }, \
    { GPIO_7 , GK_GPIO_INPUT_0          }, \
    { GPIO_8 , GK_GPIO_INPUT_0          }, \
    { GPIO_9 , GK_GPIO_INPUT_0          }, \
    { GPIO_10, GK_GPIO_INPUT_0          }, \
    { GPIO_11, GK_GPIO_INPUT_0          }, \
    { GPIO_12, GK_GPIO_IR_LED_CTRL      }, \
    { GPIO_13, GK_GPIO_INPUT_0          }, \
    { GPIO_14, GK_GPIO_INPUT_0          }, \
    { GPIO_15, GK_GPIO_IR_DETECT        }, \
    { GPIO_16, GK_GPIO_INPUT_0          }, \
    { GPIO_17, GK_GPIO_INPUT_0          }, \
    { GPIO_18, GK_GPIO_INPUT_0          }, \
    { GPIO_19, GK_GPIO_INPUT_0          }, \
    { GPIO_20, GK_GPIO_IR_CUT1          }, \
    { GPIO_21, GK_GPIO_INPUT_0          }, \
    { GPIO_22, GK_GPIO_INPUT_0          }, \
    { GPIO_23, GK_GPIO_IR_CUT2          }, \
    { GPIO_24, GK_GPIO_INPUT_0          }, \
    { GPIO_25, GK_GPIO_UART0_RX         }, \
    { GPIO_26, GK_GPIO_UART0_TX         }, \
    { GPIO_27, GK_GPIO_SENSOR_RESET     }, \
    { GPIO_28, GK_GPIO_I2C0_DATA        }, \
    { GPIO_29, GK_GPIO_I2C0_CLK         }, \
    { GPIO_34, GK_GPIO_INPUT_0          }, \
    { GPIO_37, GK_GPIO_INPUT_0          }, \
    { GPIO_38, GK_GPIO_INPUT_0          }, \
    { GPIO_39, GK_GPIO_SDIO0_CD_N       }, \
    { GPIO_40, GK_GPIO_INPUT_0          }, \
    { GPIO_41, GK_GPIO_SDIO0_DATA_3     }, \
    { GPIO_42, GK_GPIO_SDIO0_DATA_2     }, \
    { GPIO_43, GK_GPIO_SDIO0_CMD        }, \
    { GPIO_44, GK_GPIO_SDIO0_CLK        }, \
    { GPIO_45, GK_GPIO_SDIO0_DATA_1     }, \
    { GPIO_46, GK_GPIO_SDIO0_POWER      }, \
    { GPIO_47, GK_GPIO_SDIO0_DATA_0     }, \
    SYSTEM_GPIO_55_62_TABLE
#endif /* CONFIG_MACH_GK_T26_R25_E */

#if defined(CONFIG_MACH_GK_T26_R25_F)
#define SYSTEM_GPIO_EXTPHY_TABLE           \
    { GPIO_36, GK_GPIO_PHY_SPEED_LED    }, \
    { GPIO_48, SYSTEM_GPIO_PHY_CLK      },

#define SYSTEM_GPIO_INTPHY_TABLE           \
    { GPIO_36, GK_GPIO_PHY_SPEED_LED    }, \
    { GPIO_48, SYSTEM_GPIO_PHY_CLK      },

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
    { GPIO_2 , GK_GPIO_UNDEFINED        }, \
    { GPIO_3 , GK_GPIO_UNDEFINED        }, \
    { GPIO_4 , GK_GPIO_UNDEFINED        }, \
    { GPIO_5 , GK_GPIO_I2C1_CLK         }, \
    { GPIO_6 , GK_GPIO_I2C1_DATA        }, \
    { GPIO_7 , GK_GPIO_I2C0_CLK         }, \
    { GPIO_8 , GK_GPIO_UNDEFINED        }, \
    { GPIO_9 , GK_GPIO_UNDEFINED        }, \
    { GPIO_10, GK_GPIO_UNDEFINED        }, \
    { GPIO_11, GK_GPIO_UNDEFINED        }, \
    { GPIO_12, GK_GPIO_UNDEFINED        }, \
    { GPIO_13, GK_GPIO_UNDEFINED        }, \
    { GPIO_14, GK_GPIO_I2C0_DATA        }, \
    { GPIO_15, GK_GPIO_UNDEFINED        }, \
    { GPIO_16, GK_GPIO_UNDEFINED        }, \
    { GPIO_17, GK_GPIO_UNDEFINED        }, \
    { GPIO_18, GK_GPIO_UNDEFINED        }, \
    { GPIO_19, GK_GPIO_UNDEFINED        }, \
    { GPIO_20, GK_GPIO_UNDEFINED        }, \
    { GPIO_21, GK_GPIO_UNDEFINED        }, \
    { GPIO_22, GK_GPIO_UNDEFINED        }, \
    { GPIO_23, GK_GPIO_UNDEFINED        }, \
    { GPIO_24, GK_GPIO_UNDEFINED        }, \
    { GPIO_25, GK_GPIO_UART0_RX         }, \
    { GPIO_26, GK_GPIO_UART0_TX         }, \
    { GPIO_27, GK_GPIO_UNDEFINED        }, \
    { GPIO_28, GK_GPIO_SENSOR_RESET     }, \
    { GPIO_29, GK_GPIO_UNDEFINED        }, \
    { GPIO_30, GK_GPIO_UNDEFINED        }, \
    { GPIO_31, GK_GPIO_UNDEFINED        }, \
    { GPIO_32, GK_GPIO_UNDEFINED        }, \
    { GPIO_33, GK_GPIO_UNDEFINED        }, \
    { GPIO_34, GK_GPIO_UNDEFINED        }, \
    { GPIO_35, GK_GPIO_UNDEFINED        }, \
    { GPIO_37, GK_GPIO_UNDEFINED        }, \
    { GPIO_38, GK_GPIO_UNDEFINED        }, \
    { GPIO_39, GK_GPIO_UNDEFINED        }, \
    { GPIO_40, GK_GPIO_UNDEFINED        }, \
    { GPIO_41, GK_GPIO_SDIO0_DATA_2     }, \
    { GPIO_42, GK_GPIO_SDIO0_DATA_3     }, \
    { GPIO_43, GK_GPIO_SDIO0_CMD        }, \
    { GPIO_44, GK_GPIO_SDIO0_CLK        }, \
    { GPIO_45, GK_GPIO_SDIO0_DATA_0     }, \
    { GPIO_46, GK_GPIO_SDIO0_DATA_1     }, \
    { GPIO_47, GK_GPIO_SDIO0_CD_N       }, \
    { GPIO_49, GK_GPIO_UNDEFINED        }, \
    { GPIO_50, GK_GPIO_UNDEFINED        }, \
    { GPIO_51, GK_GPIO_UNDEFINED        }, \
    { GPIO_52, GK_GPIO_UNDEFINED        }, \
    { GPIO_53, GK_GPIO_UNDEFINED        }, \
    { GPIO_54, GK_GPIO_UNDEFINED        }, \
    SYSTEM_GPIO_55_62_TABLE
#endif /* CONFIG_MACH_GK_T26_R25_F */

#if defined(CONFIG_MACH_GK_T26_R25_G)
#define SYSTEM_GPIO_EXTPHY_TABLE           \
    { GPIO_36, GK_GPIO_PHY_SPEED_LED    }, \
    { GPIO_48, SYSTEM_GPIO_PHY_CLK      },

#define SYSTEM_GPIO_INTPHY_TABLE           \
    { GPIO_36, GK_GPIO_PHY_SPEED_LED    }, \
    { GPIO_48, SYSTEM_GPIO_PHY_CLK      },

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
    { GPIO_2 , GK_GPIO_UNDEFINED        }, \
    { GPIO_3 , GK_GPIO_UNDEFINED        }, \
    { GPIO_4 , GK_GPIO_UNDEFINED        }, \
    { GPIO_5 , GK_GPIO_IR_LED_CTRL      }, \
    { GPIO_6 , GK_GPIO_IR_DETECT        }, \
    { GPIO_7 , GK_GPIO_I2C0_CLK         }, \
    { GPIO_8 , GK_GPIO_UNDEFINED        }, \
    { GPIO_9 , GK_GPIO_UNDEFINED        }, \
    { GPIO_10, GK_GPIO_UNDEFINED        }, \
    { GPIO_11, GK_GPIO_UNDEFINED        }, \
    { GPIO_12, GK_GPIO_UNDEFINED        }, \
    { GPIO_13, GK_GPIO_UNDEFINED        }, \
    { GPIO_14, GK_GPIO_I2C0_DATA        }, \
    { GPIO_15, GK_GPIO_UNDEFINED        }, \
    { GPIO_16, GK_GPIO_UNDEFINED        }, \
    { GPIO_17, GK_GPIO_UNDEFINED        }, \
    { GPIO_18, GK_GPIO_UNDEFINED        }, \
    { GPIO_19, GK_GPIO_UNDEFINED        }, \
    { GPIO_20, GK_GPIO_UNDEFINED        }, \
    { GPIO_21, GK_GPIO_UNDEFINED        }, \
    { GPIO_22, GK_GPIO_UNDEFINED        }, \
    { GPIO_23, GK_GPIO_UNDEFINED        }, \
    { GPIO_24, GK_GPIO_UNDEFINED        }, \
    { GPIO_25, GK_GPIO_UART0_RX         }, \
    { GPIO_26, GK_GPIO_UART0_TX         }, \
    { GPIO_27, GK_GPIO_UNDEFINED        }, \
    { GPIO_28, GK_GPIO_SENSOR_RESET     }, \
    { GPIO_29, GK_GPIO_UNDEFINED        }, \
    { GPIO_30, GK_GPIO_UNDEFINED        }, \
    { GPIO_31, GK_GPIO_UNDEFINED        }, \
    { GPIO_32, GK_GPIO_UNDEFINED        }, \
    { GPIO_33, GK_GPIO_UNDEFINED        }, \
    { GPIO_34, GK_GPIO_UNDEFINED        }, \
    { GPIO_35, GK_GPIO_UNDEFINED        }, \
    { GPIO_37, GK_GPIO_UNDEFINED        }, \
    { GPIO_38, GK_GPIO_UNDEFINED        }, \
    { GPIO_39, GK_GPIO_UNDEFINED        }, \
    { GPIO_40, GK_GPIO_UNDEFINED        }, \
    { GPIO_41, GK_GPIO_UNDEFINED        }, \
    { GPIO_42, GK_GPIO_UNDEFINED        }, \
    { GPIO_43, GK_GPIO_UNDEFINED        }, \
    { GPIO_44, GK_GPIO_IR_CUT1          }, \
    { GPIO_45, GK_GPIO_IR_CUT2          }, \
    { GPIO_46, GK_GPIO_I2C1_CLK         }, \
    { GPIO_47, GK_GPIO_I2C1_DATA        }, \
    { GPIO_49, GK_GPIO_UNDEFINED        }, \
    { GPIO_50, GK_GPIO_UNDEFINED        }, \
    { GPIO_51, GK_GPIO_UNDEFINED        }, \
    { GPIO_52, GK_GPIO_UNDEFINED        }, \
    { GPIO_53, GK_GPIO_UNDEFINED        }, \
    { GPIO_54, GK_GPIO_UNDEFINED        }, \
    SYSTEM_GPIO_55_62_TABLE
#endif /* CONFIG_MACH_GK_T26_R25_G */

#if defined(CONFIG_MACH_GK_T26_R25_H)
#define SYSTEM_GPIO_EXTPHY_TABLE           \
    { GPIO_32, GK_GPIO_INPUT_0          },

#define SYSTEM_GPIO_INTPHY_TABLE           \
    { GPIO_32, GK_GPIO_INPUT_0          },

#if (defined(CONFIG_CPU_GK710X) || defined(CONFIG_CPU_GK7102C))
#define SYSTEM_GPIO_43_62_TABLE
#elif defined(CONFIG_CPU_GK710XS)
#define SYSTEM_GPIO_43_62_TABLE            \
    { GPIO_43, GK_GPIO_UNDEFINED        }, \
    { GPIO_44, GK_GPIO_UNDEFINED        }, \
    { GPIO_45, GK_GPIO_UNDEFINED        }, \
    { GPIO_46, GK_GPIO_UNDEFINED        }, \
    { GPIO_47, GK_GPIO_UNDEFINED        }, \
    { GPIO_49, GK_GPIO_UNDEFINED        }, \
    { GPIO_50, GK_GPIO_UNDEFINED        }, \
    { GPIO_51, GK_GPIO_UNDEFINED        }, \
    { GPIO_52, GK_GPIO_UNDEFINED        }, \
    { GPIO_53, GK_GPIO_UNDEFINED        }, \
    { GPIO_54, GK_GPIO_UNDEFINED        }, \
    { GPIO_55, GK_GPIO_UNDEFINED        }, \
    { GPIO_56, GK_GPIO_UNDEFINED        }, \
    { GPIO_57, GK_GPIO_UNDEFINED        }, \
    { GPIO_58, GK_GPIO_UNDEFINED        }, \
    { GPIO_59, GK_GPIO_UNDEFINED        }, \
    { GPIO_60, GK_GPIO_UNDEFINED        }, \
    { GPIO_61, GK_GPIO_UNDEFINED        }, \
    { GPIO_62, GK_GPIO_UNDEFINED        },
#endif

#if  CONFIG_SYSTEM_VOUT == 6    //RGB 16bit

#define SYSTEM_GPIO_XREF_TABLE             \
    { GPIO_0 , GK_GPIO_SF_CS0           }, \
    { GPIO_1 , GK_GPIO_SENSOR_RESET     }, \
    { GPIO_2 , GK_GPIO_I2C0_CLK         }, \
    { GPIO_3 , GK_GPIO_I2C0_DATA        }, \
    { GPIO_4 , GK_GPIO_VD_DATA9         }, \
    { GPIO_5 , GK_GPIO_VD_DATA10        }, \
    { GPIO_6 , GK_GPIO_VD_DATA0         }, \
    { GPIO_7 , GK_GPIO_VD_DATA1         }, \
    { GPIO_8 , GK_GPIO_VD_DATA2         }, \
    { GPIO_9 , GK_GPIO_VD_DATA3         }, \
    { GPIO_10, GK_GPIO_VD_DATA4         }, \
    { GPIO_11, GK_GPIO_VD_HSYNC         }, \
    { GPIO_12, GK_GPIO_VD_VSYNC         }, \
    { GPIO_13, GK_GPIO_UART1_TX         }, \
    { GPIO_14, GK_GPIO_OUTPUT_1         }, \
    { GPIO_15, GK_GPIO_OUTPUT_1         }, \
    { GPIO_16, GK_GPIO_VD_CLOCK         }, \
    { GPIO_17, GK_GPIO_OUTPUT_1         }, \
    { GPIO_18, GK_GPIO_OUTPUT_1         }, \
    { GPIO_19, GK_GPIO_OUTPUT_1         }, \
    { GPIO_20, GK_GPIO_VD_DATA11        }, \
    { GPIO_21, GK_GPIO_VD_DATA12        }, \
    { GPIO_22, GK_GPIO_VD_DATA13        }, \
    { GPIO_23, GK_GPIO_VD_DATA14        }, \
    { GPIO_24, GK_GPIO_VD_DATA15        }, \
    { GPIO_25, GK_GPIO_UART0_RX         }, \
    { GPIO_26, GK_GPIO_UART0_TX         }, \
    { GPIO_27, GK_GPIO_VD_DATA5         }, \
    { GPIO_28, GK_GPIO_VD_DATA6         }, \
    { GPIO_29, GK_GPIO_VD_DATA7         }, \
    { GPIO_30, GK_GPIO_VD_DATA8         }, \
    { GPIO_31, GK_GPIO_VD_HVLD          }, \
    { GPIO_33, GK_GPIO_UNDEFINED        }, \
    { GPIO_34, GK_GPIO_UNDEFINED        }, \
    { GPIO_35, GK_GPIO_UNDEFINED        }, \
    { GPIO_36, GK_GPIO_UNDEFINED        }, \
    { GPIO_37, GK_GPIO_UNDEFINED        }, \
    { GPIO_38, GK_GPIO_UNDEFINED        }, \
    { GPIO_39, GK_GPIO_UNDEFINED        }, \
    { GPIO_40, GK_GPIO_UNDEFINED        }, \
    { GPIO_41, GK_GPIO_UNDEFINED        }, \
    { GPIO_42, GK_GPIO_UNDEFINED        }, \
    SYSTEM_GPIO_43_62_TABLE
#elif CONFIG_SYSTEM_VOUT == 2    //RGB 8bit
#define SYSTEM_GPIO_XREF_TABLE             \
    { GPIO_0 , GK_GPIO_SF_CS0           }, \
    { GPIO_1 , GK_GPIO_SENSOR_RESET     }, \
    { GPIO_2 , GK_GPIO_I2C0_CLK         }, \
    { GPIO_3 , GK_GPIO_I2C0_DATA        }, \
    { GPIO_4 , GK_GPIO_SDIO1_CLK        }, \
    { GPIO_5 , GK_GPIO_SDIO1_DATA_0     }, \
    { GPIO_6 , GK_GPIO_UNDEFINED        }, \
    { GPIO_7 , GK_GPIO_UNDEFINED        }, \
    { GPIO_8 , GK_GPIO_UNDEFINED        }, \
    { GPIO_9 , GK_GPIO_UNDEFINED        }, \
    { GPIO_10, GK_GPIO_UNDEFINED        }, \
    { GPIO_11, GK_GPIO_VD_HSYNC         }, \
    { GPIO_12, GK_GPIO_VD_VSYNC         }, \
    { GPIO_13, GK_GPIO_UART1_TX         }, \
    { GPIO_14, GK_GPIO_OUTPUT_1         }, \
    { GPIO_15, GK_GPIO_OUTPUT_1         }, \
    { GPIO_16, GK_GPIO_VD_CLOCK         }, \
    { GPIO_17, GK_GPIO_VD_DATA0         }, \
    { GPIO_18, GK_GPIO_VD_DATA1         }, \
    { GPIO_19, GK_GPIO_VD_DATA2         }, \
    { GPIO_20, GK_GPIO_VD_DATA3         }, \
    { GPIO_21, GK_GPIO_VD_DATA4         }, \
    { GPIO_22, GK_GPIO_VD_DATA5         }, \
    { GPIO_23, GK_GPIO_VD_DATA6         }, \
    { GPIO_24, GK_GPIO_VD_DATA7         }, \
    { GPIO_25, GK_GPIO_UART0_RX         }, \
    { GPIO_26, GK_GPIO_UART0_TX         }, \
    { GPIO_27, GK_GPIO_I2C1_CLK         }, \
    { GPIO_28, GK_GPIO_SDIO1_DATA_2     }, \
    { GPIO_29, GK_GPIO_SDIO1_DATA_3     }, \
    { GPIO_30, GK_GPIO_SDIO1_CMD        }, \
    { GPIO_31, GK_GPIO_VD_HVLD          }, \
    { GPIO_33, GK_GPIO_UNDEFINED        }, \
    { GPIO_34, GK_GPIO_UNDEFINED        }, \
    { GPIO_35, GK_GPIO_UNDEFINED        }, \
    { GPIO_36, GK_GPIO_UNDEFINED        }, \
    { GPIO_37, GK_GPIO_UNDEFINED        }, \
    { GPIO_38, GK_GPIO_UNDEFINED        }, \
    { GPIO_39, GK_GPIO_UNDEFINED        }, \
    { GPIO_40, GK_GPIO_UNDEFINED        }, \
    { GPIO_41, GK_GPIO_UNDEFINED        }, \
    { GPIO_42, GK_GPIO_UNDEFINED        }, \
    SYSTEM_GPIO_43_62_TABLE
#else
#define SYSTEM_GPIO_XREF_TABLE             \
    { GPIO_0 , GK_GPIO_SF_CS0           }, \
    { GPIO_1 , GK_GPIO_SENSOR_RESET     }, \
    { GPIO_2 , GK_GPIO_I2C0_CLK         }, \
    { GPIO_3 , GK_GPIO_I2C0_DATA        }, \
    { GPIO_4 , GK_GPIO_SDIO1_CLK        }, \
    { GPIO_5 , GK_GPIO_SDIO1_DATA_0     }, \
    { GPIO_6 , GK_GPIO_UNDEFINED        }, \
    { GPIO_7 , GK_GPIO_UNDEFINED        }, \
    { GPIO_8 , GK_GPIO_UNDEFINED        }, \
    { GPIO_9 , GK_GPIO_UNDEFINED        }, \
    { GPIO_10, GK_GPIO_UNDEFINED        }, \
    { GPIO_11, GK_GPIO_UNDEFINED        }, \
    { GPIO_12, GK_GPIO_UNDEFINED        }, \
    { GPIO_13, GK_GPIO_UART1_TX         }, \
    { GPIO_14, GK_GPIO_UART1_RX         }, \
    { GPIO_15, GK_GPIO_USB_HOST         }, \
    { GPIO_16, GK_GPIO_SDIO0_DATA_2     }, \
    { GPIO_17, GK_GPIO_SDIO0_DATA_3     }, \
    { GPIO_18, GK_GPIO_SDIO0_CMD        }, \
    { GPIO_19, GK_GPIO_SDIO0_CLK        }, \
    { GPIO_20, GK_GPIO_SDIO0_DATA_0     }, \
    { GPIO_21, GK_GPIO_SDIO0_DATA_1     }, \
    { GPIO_22, GK_GPIO_SDIO0_CD_N       }, \
    { GPIO_23, GK_GPIO_SDIO0_WP_N       }, \
    { GPIO_24, GK_GPIO_I2C1_DATA        }, \
    { GPIO_25, GK_GPIO_UART0_RX         }, \
    { GPIO_26, GK_GPIO_UART0_TX         }, \
    { GPIO_27, GK_GPIO_I2C1_CLK         }, \
    { GPIO_28, GK_GPIO_SDIO1_DATA_2     }, \
    { GPIO_29, GK_GPIO_SDIO1_DATA_3     }, \
    { GPIO_30, GK_GPIO_SDIO1_CMD        }, \
    { GPIO_31, GK_GPIO_INPUT_0          }, \
    { GPIO_33, GK_GPIO_UNDEFINED        }, \
    { GPIO_34, GK_GPIO_UNDEFINED        }, \
    { GPIO_35, GK_GPIO_UNDEFINED        }, \
    { GPIO_36, GK_GPIO_UNDEFINED        }, \
    { GPIO_37, GK_GPIO_UNDEFINED        }, \
    { GPIO_38, GK_GPIO_UNDEFINED        }, \
    { GPIO_39, GK_GPIO_UNDEFINED        }, \
    { GPIO_40, GK_GPIO_UNDEFINED        }, \
    { GPIO_41, GK_GPIO_UNDEFINED        }, \
    { GPIO_42, GK_GPIO_UNDEFINED        }, \
    SYSTEM_GPIO_43_62_TABLE
#endif /*CONFIG_SYSTEM_VOUT  */

#endif /* CONFIG_MACH_GK_T26_R25_H */

#if defined(CONFIG_MACH_GK_T26_R25_I)
#define SYSTEM_GPIO_EXTPHY_TABLE           \
    { GPIO_27, GK_GPIO_EPHY_LED_0       },

#define SYSTEM_GPIO_INTPHY_TABLE           \
    { GPIO_27, GK_GPIO_EPHY_LED_0       },

#define SYSTEM_GPIO_XREF_TABLE             \
    { GPIO_0 , GK_GPIO_SF_CS0           }, \
    { GPIO_1 , GK_GPIO_SENSOR_RESET     }, \
    { GPIO_2 , GK_GPIO_I2C0_DATA        }, \
    { GPIO_3 , GK_GPIO_I2C0_CLK         }, \
    { GPIO_4 , GK_GPIO_I2C1_CLK         }, \
    { GPIO_5 , GK_GPIO_I2C1_DATA        }, \
    { GPIO_6 , GK_GPIO_UNDEFINED        }, \
    { GPIO_7 , GK_GPIO_UNDEFINED        }, \
    { GPIO_8 , GK_GPIO_UNDEFINED        }, \
    { GPIO_9 , GK_GPIO_UNDEFINED        }, \
    { GPIO_10, GK_GPIO_UNDEFINED        }, \
    { GPIO_11, GK_GPIO_UNDEFINED        }, \
    { GPIO_12, GK_GPIO_UNDEFINED        }, \
    { GPIO_13, GK_GPIO_UNDEFINED        }, \
    { GPIO_14, GK_GPIO_IR_CUT1          }, \
    { GPIO_15, GK_GPIO_UNDEFINED        }, \
    { GPIO_16, GK_GPIO_UNDEFINED        }, \
    { GPIO_17, GK_GPIO_IR_CUT2          }, \
    { GPIO_18, GK_GPIO_UNDEFINED        }, \
    { GPIO_19, GK_GPIO_UNDEFINED        }, \
    { GPIO_20, GK_GPIO_UNDEFINED        }, \
    { GPIO_21, GK_GPIO_UNDEFINED        }, \
    { GPIO_22, GK_GPIO_UNDEFINED        }, \
    { GPIO_23, GK_GPIO_UNDEFINED        }, \
    { GPIO_24, GK_GPIO_UNDEFINED        }, \
    { GPIO_25, GK_GPIO_UART0_RX         }, \
    { GPIO_26, GK_GPIO_UART0_TX         }, \
    { GPIO_28, GK_GPIO_IR_DETECT        }, \
    { GPIO_29, GK_GPIO_SF_HOLD          }, \
    { GPIO_30, GK_GPIO_SF_WP            }, \
    { GPIO_31, GK_GPIO_UNDEFINED        }, \
    { GPIO_32, GK_GPIO_UNDEFINED        }, \
    { GPIO_33, GK_GPIO_UNDEFINED        }, \
    { GPIO_34, GK_GPIO_UNDEFINED        }, \
    { GPIO_35, GK_GPIO_UNDEFINED        }, \
    { GPIO_36, GK_GPIO_UNDEFINED        }, \
    { GPIO_37, GK_GPIO_UNDEFINED        }, \
    { GPIO_38, GK_GPIO_UNDEFINED        }, \
    { GPIO_39, GK_GPIO_UNDEFINED        }, \
    { GPIO_40, GK_GPIO_UNDEFINED        }, \
    { GPIO_41, GK_GPIO_UNDEFINED        }, \
    { GPIO_42, GK_GPIO_UNDEFINED        }, \
    { GPIO_43, GK_GPIO_UNDEFINED        }, \
    { GPIO_44, GK_GPIO_UNDEFINED        }, \
    { GPIO_45, GK_GPIO_UNDEFINED        }, \
    { GPIO_46, GK_GPIO_UNDEFINED        }, \
    { GPIO_47, GK_GPIO_UNDEFINED        }, \
    { GPIO_49, GK_GPIO_UNDEFINED        }, \
    { GPIO_50, GK_GPIO_UNDEFINED        }, \
    { GPIO_51, GK_GPIO_UNDEFINED        }, \
    { GPIO_52, GK_GPIO_UNDEFINED        }, \
    { GPIO_53, GK_GPIO_UNDEFINED        }, \
    { GPIO_54, GK_GPIO_UNDEFINED        }, \
    { GPIO_55, GK_GPIO_UNDEFINED        }, \
    { GPIO_56, GK_GPIO_UNDEFINED        }, \
    { GPIO_57, GK_GPIO_UNDEFINED        }, \
    { GPIO_58, GK_GPIO_UNDEFINED        }, \
    { GPIO_59, GK_GPIO_UNDEFINED        }, \
    { GPIO_60, GK_GPIO_UNDEFINED        }, \
    { GPIO_61, GK_GPIO_UNDEFINED        }, \
    { GPIO_62, GK_GPIO_UNDEFINED        },
#endif /* CONFIG_MACH_GK_T26_R25_I */

#if defined(CONFIG_MACH_GK_T26_R25_J)
#define SYSTEM_GPIO_EXTPHY_TABLE           \
    { GPIO_14, GK_GPIO_EPHY_LED_1       }, \
    { GPIO_17, GK_GPIO_EPHY_LED_0       },

#define SYSTEM_GPIO_INTPHY_TABLE           \
    { GPIO_14, GK_GPIO_EPHY_LED_1       }, \
    { GPIO_17, GK_GPIO_EPHY_LED_0       },

#define SYSTEM_GPIO_XREF_TABLE             \
    { GPIO_0 , GK_GPIO_SF_CS0           }, \
    { GPIO_1 , GK_GPIO_SENSOR_RESET     }, \
    { GPIO_2 , GK_GPIO_I2C0_DATA        }, \
    { GPIO_3 , GK_GPIO_I2C0_CLK         }, \
    { GPIO_4 , GK_GPIO_SDIO0_DATA_2     }, \
    { GPIO_5 , GK_GPIO_SDIO0_CLK        }, \
    { GPIO_6 , GK_GPIO_UNDEFINED        }, \
    { GPIO_7 , GK_GPIO_UNDEFINED        }, \
    { GPIO_8 , GK_GPIO_UNDEFINED        }, \
    { GPIO_9 , GK_GPIO_UNDEFINED        }, \
    { GPIO_10, GK_GPIO_UNDEFINED        }, \
    { GPIO_11, GK_GPIO_UNDEFINED        }, \
    { GPIO_12, GK_GPIO_UNDEFINED        }, \
    { GPIO_13, GK_GPIO_UNDEFINED        }, \
    { GPIO_15, GK_GPIO_UNDEFINED        }, \
    { GPIO_16, GK_GPIO_UNDEFINED        }, \
    { GPIO_18, GK_GPIO_UNDEFINED        }, \
    { GPIO_19, GK_GPIO_UNDEFINED        }, \
    { GPIO_20, GK_GPIO_UNDEFINED        }, \
    { GPIO_21, GK_GPIO_SDIO0_CMD        }, \
    { GPIO_22, GK_GPIO_SDIO0_DATA_0     }, \
    { GPIO_23, GK_GPIO_SDIO0_DATA_1     }, \
    { GPIO_24, GK_GPIO_UNDEFINED        }, \
    { GPIO_25, GK_GPIO_UART0_RX         }, \
    { GPIO_26, GK_GPIO_UART0_TX         }, \
    { GPIO_27, GK_GPIO_SDIO0_CD_N       }, \
    { GPIO_28, GK_GPIO_SDIO0_WP_N       }, \
    { GPIO_29, GK_GPIO_SF_HOLD          }, \
    { GPIO_30, GK_GPIO_SF_WP            }, \
    { GPIO_31, GK_GPIO_IR_CUT1          }, \
    { GPIO_32, GK_GPIO_IR_CUT2          }, \
    { GPIO_33, GK_GPIO_USB_HOST         }, \
    { GPIO_34, GK_GPIO_UNDEFINED        }, \
    { GPIO_35, GK_GPIO_UNDEFINED        }, \
    { GPIO_36, GK_GPIO_UNDEFINED        }, \
    { GPIO_37, GK_GPIO_UNDEFINED        }, \
    { GPIO_38, GK_GPIO_UNDEFINED        }, \
    { GPIO_39, GK_GPIO_UNDEFINED        }, \
    { GPIO_40, GK_GPIO_SDIO0_DATA_3     }, \
    { GPIO_41, GK_GPIO_I2C1_CLK         }, \
    { GPIO_42, GK_GPIO_I2C1_DATA        }, \
    { GPIO_43, GK_GPIO_UNDEFINED        }, \
    { GPIO_44, GK_GPIO_UNDEFINED        }, \
    { GPIO_45, GK_GPIO_UNDEFINED        }, \
    { GPIO_46, GK_GPIO_UNDEFINED        }, \
    { GPIO_47, GK_GPIO_UNDEFINED        }, \
    { GPIO_49, GK_GPIO_UNDEFINED        }, \
    { GPIO_50, GK_GPIO_UNDEFINED        }, \
    { GPIO_51, GK_GPIO_UNDEFINED        }, \
    { GPIO_52, GK_GPIO_UNDEFINED        }, \
    { GPIO_53, GK_GPIO_UNDEFINED        }, \
    { GPIO_54, GK_GPIO_UNDEFINED        }, \
    { GPIO_55, GK_GPIO_UNDEFINED        }, \
    { GPIO_56, GK_GPIO_UNDEFINED        }, \
    { GPIO_57, GK_GPIO_UNDEFINED        }, \
    { GPIO_58, GK_GPIO_UNDEFINED        }, \
    { GPIO_59, GK_GPIO_UNDEFINED        }, \
    { GPIO_60, GK_GPIO_UNDEFINED        }, \
    { GPIO_61, GK_GPIO_UNDEFINED        }, \
    { GPIO_62, GK_GPIO_UNDEFINED        },
#endif /* CONFIG_MACH_GK_T26_R25_J */

#endif /* _GK_GPIO_T26_R25_H_ */

