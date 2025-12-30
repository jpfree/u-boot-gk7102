/*!
*****************************************************************************
** \file        arch/arm/include/asm/goke-common/gk_gpio_t30_r31.h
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
#ifndef _GK_GPIO_T30_R31_H_
#define _GK_GPIO_T30_R31_H_

/*!
*****************************************************************************
** CONFIG_MACH_GK_T30_R31_A used for GK710X/GK710XS rb-imx222-v1.0 rb-ov9712-v1.0
**                                   rb-ar0130-v1.0
** CONFIG_MACH_GK_T30_R31_B used for GK710X/GK710XS rb-jxh42-v1.0
** CONFIG_MACH_GK_T30_R31_C used for GK710X/GK710XS rb-ar0230-v1.0
*****************************************************************************
*/
#define SYSTEM_GPIO_UART_TABLE             \
    { GPIO_0 , GK_GPIO_SF_CS0           }, \
    { GPIO_30, GK_GPIO_UART0_TX         }, \
    { GPIO_31, GK_GPIO_UART0_RX         }

#if defined(CONFIG_MACH_GK_T30_R31_A)
#define SYSTEM_GPIO_EXTPHY_TABLE           \
    { GPIO_2 , GK_GPIO_ENET_PHY_RXER    }, \
    { GPIO_3 , GK_GPIO_ENET_PHY_MDC     }, \
    { GPIO_32, GK_GPIO_ENET_PHY_RXD_1   }, \
    { GPIO_33, GK_GPIO_ENET_PHY_MDIO    }, \
    { GPIO_41, GK_GPIO_PHY_RESET        }, \
    { GPIO_43, SYSTEM_GPIO_PHY_CLK      }, \
    { GPIO_44, GK_GPIO_ENET_PHY_TXEN    }, \
    { GPIO_46, GK_GPIO_ENET_PHY_TXD_1   }, \
    { GPIO_47, GK_GPIO_ENET_PHY_TXD_0   }, \
    { GPIO_48, GK_GPIO_INPUT_0          }, \
    { GPIO_49, GK_GPIO_INPUT_0          }, \
    { GPIO_50, GK_GPIO_ENET_PHY_RXD_2   }, \
    { GPIO_51, GK_GPIO_ENET_PHY_RXDV    }, \
    { GPIO_52, GK_GPIO_ENET_PHY_RXD_0   },

#define SYSTEM_GPIO_INTPHY_TABLE           \
    { GPIO_2 , GK_GPIO_INPUT_0          }, \
    { GPIO_3 , GK_GPIO_INPUT_0          }, \
    { GPIO_32, GK_GPIO_INPUT_0          }, \
    { GPIO_33, GK_GPIO_INPUT_0          }, \
    { GPIO_41, GK_GPIO_INPUT_0          }, \
    { GPIO_43, GK_GPIO_INPUT_0          }, \
    { GPIO_44, GK_GPIO_INPUT_0          }, \
    { GPIO_46, GK_GPIO_INPUT_0          }, \
    { GPIO_47, GK_GPIO_INPUT_0          }, \
    { GPIO_48, SYSTEM_GPIO_PHY_CLK      }, \
    { GPIO_49, GK_GPIO_PHY_SPEED_LED    }, \
    { GPIO_50, GK_GPIO_INPUT_0          }, \
    { GPIO_51, GK_GPIO_INPUT_0          }, \
    { GPIO_52, GK_GPIO_INPUT_0          },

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
    { GPIO_25, GK_GPIO_INPUT_0          }, \
    { GPIO_26, GK_GPIO_INPUT_0          }, \
    { GPIO_27, GK_GPIO_SENSOR_RESET     }, \
    { GPIO_28, GK_GPIO_I2C0_DATA        }, \
    { GPIO_29, GK_GPIO_I2C0_CLK         }, \
    { GPIO_30, GK_GPIO_UART0_TX         }, \
    { GPIO_31, GK_GPIO_UART0_RX         }, \
    { GPIO_34, GK_GPIO_INPUT_0          }, \
    { GPIO_35, GK_GPIO_I2C1_DATA        }, \
    { GPIO_36, GK_GPIO_I2C1_CLK         }, \
    { GPIO_37, GK_GPIO_INPUT_0          }, \
    { GPIO_38, GK_GPIO_INPUT_0          }, \
    { GPIO_39, GK_GPIO_INPUT_0          }, \
    { GPIO_40, GK_GPIO_INPUT_0          }, \
    { GPIO_42, GK_GPIO_INPUT_0          }, \
    { GPIO_45, GK_GPIO_INPUT_0          }, \
    { GPIO_53, GK_GPIO_ALARM_OUT        }, \
    { GPIO_54, GK_GPIO_ALARM_IN         }, \
    SYSTEM_GPIO_55_62_TABLE
#endif /* CONFIG_MACH_GK_T30_R31_A */

#if defined(CONFIG_MACH_GK_T30_R31_B)
#define SYSTEM_GPIO_EXTPHY_TABLE               \
    { GPIO_2 , GK_GPIO_ENET_PHY_RXER        }, \
    { GPIO_3 , GK_GPIO_ENET_PHY_MDC         }, \
    { GPIO_32, GK_GPIO_ENET_PHY_RXD_1       }, \
    { GPIO_33, GK_GPIO_ENET_PHY_MDIO        }, \
    { GPIO_41, GK_GPIO_PHY_RESET            }, \
    { GPIO_43, SYSTEM_GPIO_PHY_CLK          }, \
    { GPIO_44, GK_GPIO_ENET_PHY_TXEN        }, \
    { GPIO_46, GK_GPIO_ENET_PHY_TXD_1       }, \
    { GPIO_47, GK_GPIO_ENET_PHY_TXD_0       }, \
    { GPIO_48, GK_GPIO_INPUT_0              }, \
    { GPIO_49, GK_GPIO_INPUT_0              }, \
    { GPIO_50, GK_GPIO_ENET_PHY_RXD_2       }, \
    { GPIO_51, GK_GPIO_ENET_PHY_RXDV        }, \
    { GPIO_52, GK_GPIO_ENET_PHY_RXD_0       },

#define SYSTEM_GPIO_INTPHY_TABLE            \
    { GPIO_2 , GK_GPIO_INPUT_0              }, \
    { GPIO_3 , GK_GPIO_INPUT_0              }, \
    { GPIO_32, GK_GPIO_INPUT_0              }, \
    { GPIO_33, GK_GPIO_INPUT_0              }, \
    { GPIO_41, GK_GPIO_INPUT_0              }, \
    { GPIO_43, GK_GPIO_INPUT_0              }, \
    { GPIO_44, GK_GPIO_INPUT_0              }, \
    { GPIO_46, GK_GPIO_INPUT_0              }, \
    { GPIO_47, GK_GPIO_INPUT_0              }, \
    { GPIO_48, SYSTEM_GPIO_PHY_CLK          }, \
    { GPIO_49, GK_GPIO_PHY_SPEED_LED        }, \
    { GPIO_50, GK_GPIO_INPUT_0              }, \
    { GPIO_51, GK_GPIO_INPUT_0              }, \
    { GPIO_52, GK_GPIO_INPUT_0              },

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

#define SYSTEM_GPIO_XREF_TABLE                 \
    { GPIO_0 , GK_GPIO_SF_CS0               }, \
    { GPIO_1 , GK_GPIO_SF_CS1               }, \
    { GPIO_4 , GK_GPIO_INPUT_0              }, \
    { GPIO_5 , GK_GPIO_INPUT_0              }, \
    { GPIO_6 , GK_GPIO_INPUT_0              }, \
    { GPIO_7 , GK_GPIO_INPUT_0              }, \
    { GPIO_8 , GK_GPIO_INPUT_0              }, \
    { GPIO_9 , GK_GPIO_INPUT_0              }, \
    { GPIO_10, GK_GPIO_INPUT_0              }, \
    { GPIO_11, GK_GPIO_INPUT_0              }, \
    { GPIO_12, GK_GPIO_IR_LED_CTRL          }, \
    { GPIO_13, GK_GPIO_INPUT_0              }, \
    { GPIO_14, GK_GPIO_INPUT_0              }, \
    { GPIO_15, GK_GPIO_INPUT_0              }, \
    { GPIO_16, GK_GPIO_INPUT_0              }, \
    { GPIO_17, GK_GPIO_INPUT_0              }, \
    { GPIO_18, GK_GPIO_INPUT_0              }, \
    { GPIO_19, GK_GPIO_INPUT_0              }, \
    { GPIO_20, GK_GPIO_IR_CUT1              }, \
    { GPIO_21, GK_GPIO_INPUT_0              }, \
    { GPIO_22, GK_GPIO_INPUT_0              }, \
    { GPIO_23, GK_GPIO_IR_CUT2              }, \
    { GPIO_24, GK_GPIO_INPUT_0              }, \
    { GPIO_25, GK_GPIO_INPUT_0              }, \
    { GPIO_26, GK_GPIO_INPUT_0              }, \
    { GPIO_27, GK_GPIO_SENSOR_RESET         }, \
    { GPIO_28, GK_GPIO_I2C0_DATA            }, \
    { GPIO_29, GK_GPIO_I2C0_CLK             }, \
    { GPIO_30, GK_GPIO_UART0_TX             }, \
    { GPIO_31, GK_GPIO_UART0_RX             }, \
    { GPIO_34, GK_GPIO_INPUT_0              }, \
    { GPIO_35, GK_GPIO_I2C1_DATA            }, \
    { GPIO_36, GK_GPIO_I2C1_CLK             }, \
    { GPIO_37, GK_GPIO_INPUT_0              }, \
    { GPIO_38, GK_GPIO_INPUT_0              }, \
    { GPIO_39, GK_GPIO_INPUT_0              }, \
    { GPIO_40, GK_GPIO_INPUT_0              }, \
    { GPIO_42, GK_GPIO_INPUT_0              }, \
    { GPIO_45, GK_GPIO_INPUT_0              }, \
    { GPIO_53, GK_GPIO_ALARM_OUT            }, \
    { GPIO_54, GK_GPIO_ALARM_IN             }, \
    SYSTEM_GPIO_55_62_TABLE
#endif /* CONFIG_MACH_GK_T30_R31_B */

#if defined(CONFIG_MACH_GK_T30_R31_C)
#define SYSTEM_GPIO_EXTPHY_TABLE           \
    { GPIO_2 , GK_GPIO_ENET_PHY_RXER    }, \
    { GPIO_3 , GK_GPIO_ENET_PHY_MDC     }, \
    { GPIO_32, GK_GPIO_ENET_PHY_RXD_1   }, \
    { GPIO_33, GK_GPIO_ENET_PHY_MDIO    }, \
    { GPIO_41, GK_GPIO_PHY_RESET        }, \
    { GPIO_43, SYSTEM_GPIO_PHY_CLK      }, \
    { GPIO_44, GK_GPIO_ENET_PHY_TXEN    }, \
    { GPIO_46, GK_GPIO_ENET_PHY_TXD_1   }, \
    { GPIO_47, GK_GPIO_ENET_PHY_TXD_0   }, \
    { GPIO_48, GK_GPIO_INPUT_0          }, \
    { GPIO_49, GK_GPIO_INPUT_0          }, \
    { GPIO_50, GK_GPIO_ENET_PHY_RXD_2   }, \
    { GPIO_51, GK_GPIO_ENET_PHY_RXDV    }, \
    { GPIO_52, GK_GPIO_ENET_PHY_RXD_0   },

#define SYSTEM_GPIO_INTPHY_TABLE           \
    { GPIO_2 , GK_GPIO_INPUT_0          }, \
    { GPIO_3 , GK_GPIO_INPUT_0          }, \
    { GPIO_32, GK_GPIO_INPUT_0          }, \
    { GPIO_33, GK_GPIO_INPUT_0          }, \
    { GPIO_41, GK_GPIO_INPUT_0          }, \
    { GPIO_43, GK_GPIO_INPUT_0          }, \
    { GPIO_44, GK_GPIO_INPUT_0          }, \
    { GPIO_46, GK_GPIO_INPUT_0          }, \
    { GPIO_47, GK_GPIO_INPUT_0          }, \
    { GPIO_48, SYSTEM_GPIO_PHY_CLK      }, \
    { GPIO_49, GK_GPIO_PHY_SPEED_LED    }, \
    { GPIO_50, GK_GPIO_INPUT_0          }, \
    { GPIO_51, GK_GPIO_INPUT_0          }, \
    { GPIO_52, GK_GPIO_INPUT_0          },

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
    { GPIO_25, GK_GPIO_I2C1_DATA        }, \
    { GPIO_26, GK_GPIO_I2C1_CLK         }, \
    { GPIO_27, GK_GPIO_SENSOR_RESET     }, \
    { GPIO_28, GK_GPIO_I2C0_DATA        }, \
    { GPIO_29, GK_GPIO_I2C0_CLK         }, \
    { GPIO_30, GK_GPIO_UART0_TX         }, \
    { GPIO_31, GK_GPIO_UART0_RX         }, \
    { GPIO_34, GK_GPIO_INPUT_0          }, \
    { GPIO_35, GK_GPIO_INPUT_0          }, \
    { GPIO_36, GK_GPIO_INPUT_0          }, \
    { GPIO_37, GK_GPIO_SDIO0_CD_N       }, \
    { GPIO_38, GK_GPIO_SDIO0_DATA_2     }, \
    { GPIO_39, GK_GPIO_SDIO0_DATA_1     }, \
    { GPIO_40, GK_GPIO_SDIO0_DATA_3     }, \
    { GPIO_42, GK_GPIO_SDIO0_CMD        }, \
    { GPIO_45, GK_GPIO_SDIO0_DATA_0     }, \
    { GPIO_53, GK_GPIO_SDIO0_POWER      }, \
    { GPIO_54, GK_GPIO_SDIO0_CLK        }, \
    SYSTEM_GPIO_55_62_TABLE
#endif /* CONFIG_MACH_GK_T30_R31_C */

#endif /* _GK_GPIO_T30_R31_H_ */

