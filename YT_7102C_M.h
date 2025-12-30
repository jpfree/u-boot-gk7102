/*
 * 凯泽7102C摇头机 
 *  YT_7102C_M_2.1.pdf
 */

#define SYSTEM_GPIO_UART_TABLE             \
    { GPIO_0 , GK_GPIO_SF_CS0           }, \
    { GPIO_26, GK_GPIO_UART0_TX         }, \
    { GPIO_25, GK_GPIO_UART0_RX         }

#define SYSTEM_GPIO_XREF_TABLE             \
    { GPIO_0 , GK_GPIO_SF_CS0           }, \
    { GPIO_1 , GK_GPIO_SENSOR_RESET     }, \
    { GPIO_2 , GK_GPIO_I2C0_CLK         }, \
    { GPIO_3 , GK_GPIO_I2C0_DATA        }, \
    { GPIO_4 , GK_GPIO_OUTPUT_0 }, \
    { GPIO_5 , GK_GPIO_OUTPUT_0 }, \
    { GPIO_6 , GK_GPIO_SDIO0_CMD }, \
    { GPIO_7 , GK_GPIO_SDIO0_CLK }, \
    { GPIO_8 , GK_GPIO_SDIO0_DATA_1 }, \
    { GPIO_9 , GK_GPIO_SDIO0_DATA_0 }, \
    { GPIO_10, GK_GPIO_OUTPUT_0 /*power-on led*/}, \
    { GPIO_11, GK_GPIO_PHY_LINK_LED /*link*/},  \
    { GPIO_12, GK_GPIO_PHY_SPEED_LED /*speed led*/}, \
    { GPIO_13, GK_GPIO_OUTPUT_1 /*spk|sd-card power. 1-disable speaker */}, \
    { GPIO_14, GK_GPIO_INPUT/*ircut-L, initial state is depeneded by pheri. */ }, \
    { GPIO_15, GK_GPIO_INPUT_0 }, \
    { GPIO_16, GK_GPIO_INPUT_0 }, \
    { GPIO_17, GK_GPIO_INPUT/*ircut-R, initial state is depeneded by pheri. */}, \
    { GPIO_18, GK_GPIO_SDIO0_DATA_2 }, \
    { GPIO_19, GK_GPIO_SDIO0_DATA_3 }, \
    { GPIO_20, GK_GPIO_OUTPUT_0/*state led?*/ }, \
    { GPIO_21, GK_GPIO_OUTPUT_0 /*motor*/}, \
    { GPIO_22, GK_GPIO_OUTPUT_0 /*motor*/}, \
    { GPIO_23, GK_GPIO_OUTPUT_0 /*motor*/}, \
    { GPIO_24, GK_GPIO_OUTPUT_0 /*motor*/}, \
    { GPIO_25, GK_GPIO_UART0_RX         }, \
    { GPIO_26, GK_GPIO_UART0_TX         }, \
    { GPIO_27, GK_GPIO_OUTPUT_0 /*motor*/        }, \
    { GPIO_28, GK_GPIO_OUTPUT_0 /*motor*/    }, \
    { GPIO_29, GK_GPIO_I2C1_CLK }, \
    { GPIO_30, GK_GPIO_I2C1_DATA }, \
    { GPIO_31, GK_GPIO_INPUT_0 /*reset*/ }, \
    { GPIO_32, GK_GPIO_SDIO0_CD_N }



