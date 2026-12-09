#ifndef _OSTB_3ST_BOARD_CONFIG_H_
#define _OSTB_3ST_BOARD_CONFIG_H_

#include <driver/gpio.h>

/* Âm thanh & Codec (I2C0 dùng chung + I2S0 full-duplex) */
#define AUDIO_INPUT_SAMPLE_RATE     24000
#define AUDIO_OUTPUT_SAMPLE_RATE    24000
#define AUDIO_I2S_MCLK_GPIO         GPIO_NUM_5
#define AUDIO_I2S_BCLK_GPIO         GPIO_NUM_15
#define AUDIO_I2S_WS_GPIO           GPIO_NUM_16
#define AUDIO_I2S_DOUT_GPIO         GPIO_NUM_6
#define AUDIO_I2S_DIN_GPIO          GPIO_NUM_7
#define AUDIO_PA_ENABLE_GPIO        GPIO_NUM_4

#define OSTB_I2C_PORT               0
#define OSTB_I2C_SDA_GPIO           GPIO_NUM_12
#define OSTB_I2C_SCL_GPIO           GPIO_NUM_11
#define OSTB_I2C_ADDR_ES8311        0x18
#define OSTB_I2C_ADDR_ES7210        0x40
#define OSTB_I2C_ADDR_CST816S       0x15

/* Cảm ứng & Phím vật lý */
#define OSTB_TOUCH_INT_GPIO         GPIO_NUM_NC
#define OSTB_TOUCH_RST_GPIO         GPIO_NUM_NC
#define OSTB_BTN_VOL_UP_GPIO        GPIO_NUM_40
#define OSTB_BTN_VOL_DOWN_GPIO      GPIO_NUM_39

/* Nguồn & Đo pin */
#define OSTB_CHARGE_DETECT_GPIO     GPIO_NUM_47
#define OSTB_BATTERY_ADC_GPIO       GPIO_NUM_17

/* Màn hình NV3023 (SPI3, 296x240 ngang) */
#define DISPLAY_SPI_HOST            SPI3_HOST
#define DISPLAY_MOSI_PIN            GPIO_NUM_10
#define DISPLAY_CLK_PIN             GPIO_NUM_9
#define DISPLAY_MISO_PIN            GPIO_NUM_NC
#define DISPLAY_CS_PIN              GPIO_NUM_14
#define DISPLAY_DC_PIN              GPIO_NUM_8
#define DISPLAY_RST_PIN             GPIO_NUM_18
#define DISPLAY_BACKLIGHT_PIN       GPIO_NUM_13

#define DISPLAY_WIDTH               296
#define DISPLAY_HEIGHT              240
#define DISPLAY_OFFSET_X            24
#define DISPLAY_OFFSET_Y            0
#define DISPLAY_SWAP_XY             1
#define DISPLAY_MIRROR_X            0
#define DISPLAY_MIRROR_Y            1
#define DISPLAY_INVERT_COLOR        0
#define DISPLAY_SPI_MODE            0

#endif // _OSTB_3ST_BOARD_CONFIG_H_
