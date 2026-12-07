#pragma once

#define FC_TARGET_MCU     STM32F411
#define BOARD_NAME        BLACKPILL
#define MANUFACTURER_ID   CUST

#define USE_ACC
#define USE_GYRO
#define USE_ACC_SPI_MPU6500
#define USE_GYRO_SPI_MPU6500
#define USE_BARO
#define USE_BARO_BMP280

#define MOTOR1_PIN        PB4
#define MOTOR2_PIN        PB5
#define MOTOR3_PIN        PB1
#define MOTOR4_PIN        PB0

#define UART1_TX_PIN      PA15
#define UART1_RX_PIN      PB3
#define UART2_TX_PIN      PA2
#define UART2_RX_PIN      PA3
#define SERIALRX_UART     SERIAL_PORT_USART1

#define SPI2_SCK_PIN      PB13
#define SPI2_SDI_PIN      PB14
#define SPI2_SDO_PIN      PB15
#define GYRO_1_SPI_INSTANCE SPI2
#define GYRO_1_CS_PIN     PB12
#define GYRO_1_EXTI_PIN   NONE
#define I2C1_SCL_PIN      PB8
#define I2C1_SDA_PIN      PB9
#define BARO_I2C_INSTANCE I2CDEV_1

#define LED0_PIN          PC13
#define ADC_VBAT_PIN      PA0
#define ADC_INSTANCE      ADC1
#define ADC1_DMA_OPT      0
#define DEFAULT_VOLTAGE_METER_SOURCE VOLTAGE_METER_ADC

#define TIMER_PIN_MAPPING \
    TIMER_PIN_MAP( 0, PB4, 1, 0) \
    TIMER_PIN_MAP( 1, PB5, 1, 0) \
    TIMER_PIN_MAP( 2, PB1, 2, 0) \
    TIMER_PIN_MAP( 3, PB0, 2, 0)

#define SYSTEM_HSE_MHZ    25