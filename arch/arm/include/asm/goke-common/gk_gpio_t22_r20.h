/*!
*****************************************************************************
** \file        arch/arm/include/asm/goke-common/gk_gpio_t22_r20.h
**
** \version     $Id: gk_gpio_t22_r20.h 12845 2017-10-14 03:43:27Z weiqiang $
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
#ifndef _GK_GPIO_T22_R20_H_
#define _GK_GPIO_T22_R20_H_

/*!
*****************************************************************************
** CONFIG_MACH_GK_T22_R20_A used for GK710X devkit-v1.0
** CONFIG_MACH_GK_T22_R20_B used for GK710X/GK710XS rb-ov2710-v1.0
** CONFIG_MACH_GK_T22_R20_C used for GK710X/GK710XS rb-v1.0
** CONFIG_MACH_GK_T22_R20_D used for GK710X/GK710XS rb-v1.1
** CONFIG_MACH_GK_T22_R20_E used for GK710X/GK710XS hsl_e681xa4
*****************************************************************************
*/
#define SYSTEM_GPIO_UART_TABLE             \
    { GPIO_0 , GK_GPIO_SF_CS0           }, \
    { GPIO_20, GK_GPIO_UART0_RX         }, \
    { GPIO_22, GK_GPIO_UART0_TX         },

#if defined(CONFIG_MACH_GK_T22_R20_A)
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
    { GPIO_54, GK_GPIO_ENET_PHY_RXD_2   }

#define SYSTEM_GPIO_INTPHY_TABLE           \
    { GPIO_18, GK_GPIO_EPHY_LED_3       }, \
    { GPIO_19, GK_GPIO_EPHY_LED_0       }, \
    { GPIO_31, GK_GPIO_INPUT_0          }, \
    { GPIO_32, GK_GPIO_AO0_MCLK         }, \
    { GPIO_33, GK_GPIO_INPUT_0          }, \
    { GPIO_34, GK_GPIO_INPUT_0          }, \
    { GPIO_35, GK_GPIO_INPUT_0          }, \
    { GPIO_36, GK_GPIO_INPUT_0          }, \
    { GPIO_53, GK_GPIO_INPUT_0          }, \
    { GPIO_54, GK_GPIO_INPUT_0          }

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
    { GPIO_20, GK_GPIO_UART0_RX         }, \
    { GPIO_21, GK_GPIO_UART2_DTR_N      }, \
    { GPIO_22, GK_GPIO_UART0_TX         }, \
    { GPIO_23, GK_GPIO_UART1_TX         }, \
    { GPIO_24, GK_GPIO_UART2_TX         }, \
    { GPIO_25, GK_GPIO_UART1_RX         }, \
    { GPIO_26, GK_GPIO_UART2_RX         }, \
    { GPIO_27, GK_GPIO_SENSOR_RESET     }, \
    { GPIO_28, GK_GPIO_I2C0_DATA        }, \
    { GPIO_29, GK_GPIO_I2C0_CLK         }, \
    { GPIO_30, GK_GPIO_AO0_DATA         }, \
    { GPIO_37, GK_GPIO_INPUT_0          }, \
    { GPIO_38, GK_GPIO_I2C1_DATA        }, \
    { GPIO_39, GK_GPIO_I2C1_CLK         }, \
    SYSTEM_GPIO_SD_TABLE \
    { GPIO_51, GK_GPIO_AO0_BCLK         }, \
    { GPIO_52, GK_GPIO_AO0_LRCLK        }, \
    SYSTEM_GPIO_55_62_TABLE
#endif /* CONFIG_MACH_GK_T22_R20_A */

#if defined(CONFIG_MACH_GK_T22_R20_B)
#define SYSTEM_GPIO_EXTPHY_TABLE            \
    { GPIO_7 , GK_GPIO_PHY_RESET        }, \
    { GPIO_9 , GK_GPIO_ENET_PHY_TXEN    }, \
    { GPIO_10, GK_GPIO_ENET_PHY_TXD_1   }, \
    { GPIO_11, GK_GPIO_ENET_PHY_TXD_0   }, \
    { GPIO_12, SYSTEM_GPIO_PHY_CLK      }, \
    { GPIO_14, GK_GPIO_ENET_PHY_RXD_1   }, \
    { GPIO_15, GK_GPIO_ENET_PHY_RXD_0   }, \
    { GPIO_18, GK_GPIO_INPUT_0          }, \
    { GPIO_21, GK_GPIO_ENET_PHY_RXER    }, \
    { GPIO_23, GK_GPIO_ENET_PHY_RXDV    }, \
    { GPIO_25, GK_GPIO_ENET_PHY_MDIO    }, \
    { GPIO_26, GK_GPIO_ENET_PHY_MDC     }, \
    { GPIO_50, GK_GPIO_INPUT_0          },

#define SYSTEM_GPIO_INTPHY_TABLE           \
    { GPIO_7 , GK_GPIO_INPUT_0          }, \
    { GPIO_9 , GK_GPIO_INPUT_0          }, \
    { GPIO_10, GK_GPIO_INPUT_0          }, \
    { GPIO_11, GK_GPIO_INPUT_0          }, \
    { GPIO_12, GK_GPIO_INPUT_0          }, \
    { GPIO_14, GK_GPIO_INPUT_0          }, \
    { GPIO_15, GK_GPIO_INPUT_0          }, \
    { GPIO_18, GK_GPIO_PHY_SPEED_LED    }, \
    { GPIO_21, GK_GPIO_INPUT_0          }, \
    { GPIO_23, GK_GPIO_INPUT_0          }, \
    { GPIO_25, GK_GPIO_INPUT_0          }, \
    { GPIO_26, GK_GPIO_INPUT_0          }, \
    { GPIO_50, SYSTEM_GPIO_PHY_CLK      },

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
    { GPIO_3 , GK_GPIO_INPUT_0          }, \
    { GPIO_4 , GK_GPIO_INPUT_0          }, \
    { GPIO_5 , GK_GPIO_INPUT_0          }, \
    { GPIO_6 , GK_GPIO_INPUT_0          }, \
    { GPIO_8 , GK_GPIO_INPUT_0          }, \
    { GPIO_13, GK_GPIO_INPUT_0          }, \
    { GPIO_16, GK_GPIO_INPUT_0          }, \
    { GPIO_17, GK_GPIO_INPUT_0          }, \
    { GPIO_19, GK_GPIO_INPUT_0          }, \
    { GPIO_20, GK_GPIO_UART0_RX         }, \
    { GPIO_22, GK_GPIO_UART0_TX         }, \
    { GPIO_24, GK_GPIO_INPUT_0          }, \
    { GPIO_27, GK_GPIO_SENSOR_RESET     }, \
    { GPIO_28, GK_GPIO_I2C0_DATA        }, \
    { GPIO_29, GK_GPIO_I2C0_CLK         }, \
    { GPIO_30, GK_GPIO_ALARM_IN         }, \
    { GPIO_31, GK_GPIO_INPUT_0          }, \
    { GPIO_32, GK_GPIO_ALARM_OUT        }, \
    { GPIO_33, GK_GPIO_IR_LED_CTRL      }, \
    { GPIO_34, GK_GPIO_INPUT_0          }, \
    { GPIO_35, GK_GPIO_IR_CUT1          }, \
    { GPIO_36, GK_GPIO_IR_CUT2          }, \
    { GPIO_37, GK_GPIO_INPUT_0          }, \
    { GPIO_38, GK_GPIO_IR_DETECT        }, \
    { GPIO_39, GK_GPIO_INPUT_0          }, \
    { GPIO_40, GK_GPIO_INPUT_0          }, \
    { GPIO_41, GK_GPIO_INPUT_0          }, \
    { GPIO_42, GK_GPIO_INPUT_0          }, \
    { GPIO_43, GK_GPIO_INPUT_0          }, \
    { GPIO_44, GK_GPIO_INPUT_0          }, \
    { GPIO_45, GK_GPIO_INPUT_0          }, \
    { GPIO_46, GK_GPIO_INPUT_0          }, \
    { GPIO_47, GK_GPIO_INPUT_0          }, \
    { GPIO_48, GK_GPIO_INPUT_0          }, \
    { GPIO_49, GK_GPIO_INPUT_0          }, \
    { GPIO_51, GK_GPIO_INPUT_0          }, \
    { GPIO_52, GK_GPIO_INPUT_0          }, \
    { GPIO_53, GK_GPIO_INPUT_0          }, \
    { GPIO_54, GK_GPIO_INPUT_0          }, \
    SYSTEM_GPIO_55_62_TABLE
#endif /* CONFIG_MACH_GK_T22_R20_B */

#if defined(CONFIG_MACH_GK_T22_R20_C)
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
    { GPIO_49, GK_GPIO_INPUT_0          }, \
    { GPIO_50, GK_GPIO_SDIO0_CD_N       },
#else
#define SYSTEM_GPIO_SD_TABLE               \
    { GPIO_40, GK_GPIO_VD_DATA9         }, \
    { GPIO_41, GK_GPIO_USB_HOST         }, \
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
    { GPIO_32, SYSTEM_GPIO_PHY_CLK      }, \
    { GPIO_33, GK_GPIO_PHY_RESET        }, \
    { GPIO_34, GK_GPIO_ENET_PHY_TXEN    }, \
    { GPIO_35, GK_GPIO_ENET_PHY_MDC     }, \
    { GPIO_36, GK_GPIO_ENET_PHY_MDIO    }, \
    { GPIO_53, GK_GPIO_ENET_PHY_RXD_0   }, \
    { GPIO_54, GK_GPIO_ENET_PHY_RXD_2   }

#define SYSTEM_GPIO_INTPHY_TABLE           \
    { GPIO_18, GK_GPIO_PHY_SPEED_LED    }, \
    { GPIO_19, GK_GPIO_EPHY_LED_0       }, \
    { GPIO_31, GK_GPIO_INPUT_0          }, \
    { GPIO_32, SYSTEM_GPIO_PHY_CLK      }, \
    { GPIO_33, GK_GPIO_INPUT_0          }, \
    { GPIO_34, GK_GPIO_INPUT_0          }, \
    { GPIO_35, GK_GPIO_INPUT_0          }, \
    { GPIO_36, GK_GPIO_INPUT_0          }, \
    { GPIO_53, GK_GPIO_INPUT_0          }, \
    { GPIO_54, GK_GPIO_INPUT_0          }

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
    { GPIO_20, GK_GPIO_UART0_RX         }, \
    { GPIO_21, GK_GPIO_UART2_DTR_N      }, \
    { GPIO_22, GK_GPIO_UART0_TX         }, \
    { GPIO_23, GK_GPIO_UART1_TX         }, \
    { GPIO_24, GK_GPIO_UART2_TX         }, \
    { GPIO_25, GK_GPIO_UART1_RX         }, \
    { GPIO_26, GK_GPIO_UART2_RX         }, \
    { GPIO_27, GK_GPIO_SENSOR_RESET     }, \
    { GPIO_28, GK_GPIO_I2C0_DATA        }, \
    { GPIO_29, GK_GPIO_I2C0_CLK         }, \
    { GPIO_30, GK_GPIO_AO0_DATA         }, \
    { GPIO_37, GK_GPIO_OUTPUT_1         }, \
    { GPIO_38, GK_GPIO_I2C1_DATA        }, \
    { GPIO_39, GK_GPIO_I2C1_CLK         }, \
    SYSTEM_GPIO_SD_TABLE                   \
    { GPIO_51, GK_GPIO_AO0_BCLK         }, \
    { GPIO_52, GK_GPIO_AO0_LRCLK        }, \
    SYSTEM_GPIO_55_62_TABLE
#endif /* CONFIG_MACH_GK_T22_R20_C */

#if defined(CONFIG_MACH_GK_T22_R20_D)
#define SYSTEM_GPIO_EXTPHY_TABLE           \
    { GPIO_5 , GK_GPIO_ENET_PHY_RXER    }, \
    { GPIO_6 , GK_GPIO_ENET_PHY_MDC     }, \
    { GPIO_8 , GK_GPIO_ENET_PHY_TXEN    }, \
    { GPIO_9 , GK_GPIO_ENET_PHY_TXD_1   }, \
    { GPIO_10, GK_GPIO_ENET_PHY_TXD_0   }, \
    { GPIO_11, SYSTEM_GPIO_PHY_CLK      }, \
    { GPIO_12, GK_GPIO_ENET_PHY_RXD_0   }, \
    { GPIO_14, GK_GPIO_ENET_PHY_RXD_1   }, \
    { GPIO_15, GK_GPIO_ENET_PHY_RXDV    }, \
    { GPIO_17, GK_GPIO_INPUT_0          }, \
    { GPIO_18, GK_GPIO_ENET_PHY_RXD_2   }, \
    { GPIO_31, GK_GPIO_INPUT_0          },

#define SYSTEM_GPIO_INTPHY_TABLE           \
    { GPIO_5 , GK_GPIO_INPUT_0          }, \
    { GPIO_6 , GK_GPIO_INPUT_0          }, \
    { GPIO_8 , GK_GPIO_INPUT_0          }, \
    { GPIO_9 , GK_GPIO_INPUT_0          }, \
    { GPIO_10, GK_GPIO_INPUT_0          }, \
    { GPIO_11, GK_GPIO_INPUT_0          }, \
    { GPIO_12, GK_GPIO_INPUT_0          }, \
    { GPIO_14, GK_GPIO_INPUT_0          }, \
    { GPIO_15, GK_GPIO_INPUT_0          }, \
    { GPIO_17, GK_GPIO_PHY_SPEED_LED    }, \
    { GPIO_18, GK_GPIO_INPUT_0          }, \
    { GPIO_31, SYSTEM_GPIO_PHY_CLK      },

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
    { GPIO_3 , GK_GPIO_ENET_PHY_MDIO    }, \
    { GPIO_4 , GK_GPIO_INPUT_0          }, \
    { GPIO_7 , GK_GPIO_INPUT_0          }, \
    { GPIO_13, GK_GPIO_INPUT_0          }, \
    { GPIO_16, GK_GPIO_INPUT_0          }, \
    { GPIO_19, GK_GPIO_INPUT_0          }, \
    { GPIO_20, GK_GPIO_UART0_RX         }, \
    { GPIO_21, GK_GPIO_INPUT_0          }, \
    { GPIO_22, GK_GPIO_UART0_TX         }, \
    { GPIO_23, GK_GPIO_SPI0_SI          }, \
    { GPIO_24, GK_GPIO_SPI0_SO          }, \
    { GPIO_25, GK_GPIO_SPI0_CS0         }, \
    { GPIO_26, GK_GPIO_SPI0_SCLK        }, \
    { GPIO_27, GK_GPIO_INPUT_0          }, \
    { GPIO_28, GK_GPIO_INPUT_0          }, \
    { GPIO_29, GK_GPIO_INPUT_0          }, \
    { GPIO_30,GK_GPIO_ALARM_OUT         }, \
    { GPIO_32, GK_GPIO_ALARM_IN         }, \
    { GPIO_33, GK_GPIO_INPUT_0          }, \
    { GPIO_34, GK_GPIO_INPUT_0          }, \
    { GPIO_35, GK_GPIO_INPUT_0          }, \
    { GPIO_36, GK_GPIO_INPUT_0          }, \
    { GPIO_37, GK_GPIO_I2C0_CLK         }, \
    { GPIO_38, GK_GPIO_I2C0_DATA        }, \
    { GPIO_39, GK_GPIO_AO0_DATA         }, \
    { GPIO_40, GK_GPIO_INPUT_0          }, \
    { GPIO_41, GK_GPIO_SENSOR_RESET     }, \
    { GPIO_42, GK_GPIO_INPUT_0          }, \
    { GPIO_43, GK_GPIO_PWM_0            }, \
    { GPIO_44, GK_GPIO_AI0_DATA         }, \
    { GPIO_45, GK_GPIO_INPUT_0          }, \
    { GPIO_46, GK_GPIO_INPUT_0          }, \
    { GPIO_47, GK_GPIO_PWM_1            }, \
    { GPIO_48, GK_GPIO_INPUT_0          }, \
    { GPIO_49, GK_GPIO_INPUT_0          }, \
    { GPIO_50, GK_GPIO_INPUT_0          }, \
    { GPIO_51, GK_GPIO_INPUT_0          }, \
    { GPIO_52, GK_GPIO_INPUT_0          }, \
    { GPIO_53, GK_GPIO_INPUT_0          }, \
    { GPIO_54, GK_GPIO_INPUT_0          }, \
    SYSTEM_GPIO_55_62_TABLE
#endif /* CONFIG_MACH_GK_T22_R20_D */

#if defined(CONFIG_MACH_GK_T22_R20_E)
#define SYSTEM_GPIO_EXTPHY_TABLE           \
    { GPIO_18, GK_GPIO_INPUT_0          }, \
    { GPIO_19, GK_GPIO_INPUT_0          }, \
    { GPIO_31, GK_GPIO_INPUT_0          },

#define SYSTEM_GPIO_INTPHY_TABLE           \
    { GPIO_18, GK_GPIO_PHY_SPEED_LED    }, \
    { GPIO_19, GK_GPIO_EPHY_LED_0       }, \
    { GPIO_31, SYSTEM_GPIO_PHY_CLK      },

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
    { GPIO_3 , GK_GPIO_INPUT_0          }, \
    { GPIO_4 , GK_GPIO_INPUT_0          }, \
    { GPIO_5 , GK_GPIO_INPUT_0          }, \
    { GPIO_6 , GK_GPIO_INPUT_0    /*T3*/}, \
    { GPIO_7 , GK_GPIO_INPUT_0    /*T4*/}, \
    { GPIO_8 , GK_GPIO_INPUT_0    /*T1*/}, \
    { GPIO_9 , GK_GPIO_INPUT_0    /*T2*/}, \
    { GPIO_10, GK_GPIO_INPUT_0    /*P4*/}, \
    { GPIO_11, GK_GPIO_INPUT_0    /*P3*/}, \
    { GPIO_12, GK_GPIO_INPUT_0    /*P1*/}, \
    { GPIO_13, GK_GPIO_INPUT_0    /*P2*/}, \
    { GPIO_14, GK_GPIO_INPUT_0          }, \
    { GPIO_15, GK_GPIO_INPUT_0          }, \
    { GPIO_16, GK_GPIO_INPUT_0          }, \
    { GPIO_17, GK_GPIO_INPUT_0          }, \
    { GPIO_20, GK_GPIO_UART0_RX         }, \
    { GPIO_21, GK_GPIO_INPUT_0          }, \
    { GPIO_22, GK_GPIO_UART0_TX         }, \
    { GPIO_23, GK_GPIO_UART1_TX         }, \
    { GPIO_24, GK_GPIO_UART2_TX         }, \
    { GPIO_25, GK_GPIO_UART1_RX         }, \
    { GPIO_26, GK_GPIO_UART2_RX         }, \
    { GPIO_27, GK_GPIO_SENSOR_RESET     }, \
    { GPIO_28, GK_GPIO_I2C0_DATA        }, \
    { GPIO_29, GK_GPIO_I2C0_CLK         }, \
    { GPIO_30, GK_GPIO_I2C1_DATA        }, \
    { GPIO_32, GK_GPIO_I2C1_CLK         }, \
    { GPIO_33, GK_GPIO_INPUT_0          }, \
    { GPIO_34, GK_GPIO_INPUT_0          }, \
    { GPIO_35, GK_GPIO_ALARM_IN         }, \
    { GPIO_36, GK_GPIO_ALARM_OUT        }, \
    { GPIO_37, GK_GPIO_IR_DETECT        }, \
    { GPIO_38, GK_GPIO_IR_CUT1          }, \
    { GPIO_39, GK_GPIO_IR_CUT2          }, \
    { GPIO_40, GK_GPIO_SDIO0_DATA_3     }, \
    { GPIO_41, GK_GPIO_SDIO0_WP_N       }, \
    { GPIO_42, GK_GPIO_SDIO0_DATA_0     }, \
    { GPIO_43, GK_GPIO_SDIO0_DATA_2     }, \
    { GPIO_44, GK_GPIO_SDIO0_DATA_1     }, \
    { GPIO_45, GK_GPIO_INPUT_0          }, \
    { GPIO_46, GK_GPIO_SDIO0_CLK        }, \
    { GPIO_47, GK_GPIO_SDIO0_POWER      }, \
    { GPIO_48, GK_GPIO_SDIO0_CMD        }, \
    { GPIO_49, GK_GPIO_INPUT_0          }, \
    { GPIO_50, GK_GPIO_SDIO0_CD_N       }, \
    { GPIO_51, GK_GPIO_INPUT_0          }, \
    { GPIO_52, GK_GPIO_INPUT_0          }, \
    { GPIO_53, GK_GPIO_INPUT_0          }, \
    { GPIO_54, GK_GPIO_INPUT_0          }, \
    SYSTEM_GPIO_55_62_TABLE
#endif /* CONFIG_MACH_GK_T22_R20_E */

#endif /* _GK_GPIO_T22_R20_H_ */

