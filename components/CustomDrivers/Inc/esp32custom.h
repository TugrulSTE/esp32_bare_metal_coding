#include <stdint.h>

#ifndef INC_ESP32_
#define INC_ESP32_



#define SPIO_BASE_ADDR              (0x3FF43000UL)
#define UART0_BASE_ADDR             (0x3FF40000UL)
#define SRAM1_DATA_BASE_ADDR        (0x3FFE0000UL)
#define SRAM1_INST_BASE_ADDR        (0x400A0000UL)
#define SRAM2_DATA_BASE_ADDR        (0x3FFAE000UL)


/*
 *  PERIPHERAL BASE ADDRESSES
 */

#define PERIPHERAL_BASE_ADDR        (0x3FF00000UL)

#define DPORT_OFFSET         (0x0000UL)
#define UART0_OFFSET         (0x4000UL)
#define SPI1_OFFSET          (0x42000UL)
#define SPI0_OFFSET          (0x43000UL)
#define GPIO_OFFSET          (0x44000UL)
#define RTC_OFFSET           (0x48000UL)
#define IOMUX_OFFSET         (0x49000UL)
#define SDIO_SLAVE_OFFSET    (0x4B000UL)
#define UDMA1_OFFSET         (0x4C000UL)
#define I2S0_OFFSET          (0x4F000UL)
#define UART1_OFFSET         (0x50000UL)
#define I2C0_OFFSET          (0x53000UL)



#define DPORT_BASE_ADDR      (PERIPHERAL_BASE_ADDR + DPORT_OFFSET)
#define UART0_BASE_ADDR      (PERIPHERAL_BASE_ADDR + UART0_OFFSET)
#define SPI1_BASE_ADDR       (PERIPHERAL_BASE_ADDR + SPI1_OFFSET)
#define SPI0_BASE_ADDR       (PERIPHERAL_BASE_ADDR + SPI0_OFFSET)
#define GPIO_BASE_ADDR       (PERIPHERAL_BASE_ADDR + GPIO_OFFSET)
#define RTC_BASE_ADDR        (PERIPHERAL_BASE_ADDR + RTC_OFFSET)
#define IOMUX_BASE_ADDR      (PERIPHERAL_BASE_ADDR + IOMUX_OFFSET)
#define SDIO_SLAVE_BASE_ADDR (PERIPHERAL_BASE_ADDR + SDIO_SLAVE_OFFSET)
#define UDMA1_BASE_ADDR      (PERIPHERAL_BASE_ADDR + UDMA1_OFFSET)
#define I2S0_BASE_ADDR       (PERIPHERAL_BASE_ADDR + I2S0_OFFSET)
#define UART1_BASE_ADDR      (PERIPHERAL_BASE_ADDR + UART1_OFFSET)
#define I2C0_BASE_ADDR       (PERIPHERAL_BASE_ADDR + I2C0_OFFSET)

typedef struct
{  
    volatile uint32_t reserved;                     // 0x3FF4_4000
    volatile uint32_t GPIO_OUT_REG;                 // 0x3FF4_4004
    volatile uint32_t GPIO_OUT_W1TS_REG;            // 0x3FF4_4008
    volatile uint32_t GPIO_OUT_W1TC_REG;            // 0x3FF4_400C
    volatile uint32_t GPIO_OUT1_REG;                // 0x3FF4_4010 ...
    volatile uint32_t GPIO_OUT1_W1TS_REG;
    volatile uint32_t GPIO_OUT1_W1TC_REG;
    volatile uint32_t reserved0;
    volatile uint32_t GPIO_ENABLE_REG;
    volatile uint32_t GPIO_ENABLE_W1TS_REG;
    volatile uint32_t GPIO_ENABLE_W1TC_REG;
    volatile uint32_t GPIO_ENABLE1_REG;
    volatile uint32_t GPIO_ENABLE1_W1TS_REG;
    volatile uint32_t GPIO_ENABLE1_W1TC_REG;
    volatile uint32_t GPIO_STRAP_REG;
    volatile uint32_t GPIO_IN_REG;
    volatile uint32_t GPIO_IN1_REG;
    volatile uint32_t GPIO_STATUS_REG; 
    volatile uint32_t GPIO_STATUS_W1TS_REG;
    volatile uint32_t GPIO_STATUS_W1TC_REG;
    volatile uint32_t GPIO_STATUS1_REG;
    volatile uint32_t GPIO_STATUS1_W1TS_REG;
    volatile uint32_t GPIO_STATUS1_W1TC_REG;
    volatile uint32_t reserved1;
    volatile uint32_t GPIO_ACPU_INT_REG;
    volatile uint32_t GPIO_ACPU_NMI_INT_REG;
    volatile uint32_t GPIO_PCPU_INT_REG;
    volatile uint32_t GPIO_PCPU_NMI_INT_REG;
    volatile uint32_t GPIO_ACPU_INT1_REG;
    volatile uint32_t GPIO_ACPU_NMI_INT1_REG;
    volatile uint32_t GPIO_PCPU_INT1_REG;
    volatile uint32_t GPIO_PCPU_NMI_INT1_REG;
    volatile uint32_t reserved2;
    volatile uint32_t GPIO_PIN_REG[40];
    volatile uint32_t reserved3;
    volatile uint32_t reserved4;
    volatile uint32_t GPIO_FUNC_IN_SEL_CFG_REG[256];
    volatile uint32_t GPIO_FUNC_OUT_SEL_CFG_REG[256];

} GPIO_TYPEDEF;


    /*
    *********************************************************************************************
        INFORMATION: GPIO_OUT_REG shows which GPIO pins are set as output and which are not.
        To set them a value,  GPIO_ENABLE_W1TS_REG and GPIO_ENABLE_W1TC_REG should be used 
        instead of directly intervening GPIO_OUT_REG to avoid errors.
    *********************************************************************************************
    */

#define GPIO ((GPIO_TYPEDEF *) GPIO_BASE_ADDR)

    /*
    *********************************************************************************************
    This line indicates that th code recognize the address of GPIO_BASE as a type of GPIO_TYPEDEF.
    *********************************************************************************************
    */

typedef struct {
    volatile uint32_t PIN_CTRL;
    volatile uint32_t GPIO36_REG;
    volatile uint32_t GPIO37_REG;
    volatile uint32_t GPIO38_REG;
    volatile uint32_t GPIO39_REG;
    volatile uint32_t GPIO34_REG;
    volatile uint32_t GPIO35_REG;
    volatile uint32_t GPIO32_REG;
    volatile uint32_t GPIO33_REG;
    volatile uint32_t GPIO25_REG;
    volatile uint32_t GPIO26_REG;
    volatile uint32_t GPIO27_REG;
    volatile uint32_t MTMS_REG;
    volatile uint32_t MTDI_REG;
    volatile uint32_t MTCK_REG;
    volatile uint32_t MTDO_REG;
    volatile uint32_t GPIO2_REG;
    volatile uint32_t GPIO0_REG;
    volatile uint32_t GPIO4_REG;
    volatile uint32_t GPIO16_REG;
    volatile uint32_t GPIO17_REG;
    volatile uint32_t SD_DATA2_REG;
    volatile uint32_t SD_DATA3_REG;
    volatile uint32_t SD_CMD_REG;
    volatile uint32_t SD_CLK_REG;
    volatile uint32_t SD_DATA0_REG;
    volatile uint32_t SD_DATA1_REG;
    volatile uint32_t GPIO5_REG;
    volatile uint32_t GPIO18_REG;
    volatile uint32_t GPIO19_REG;
    volatile uint32_t GPIO20_REG;
    volatile uint32_t GPIO21_REG;
    volatile uint32_t GPIO22_REG;
    volatile uint32_t U0RXD_REG;
    volatile uint32_t U0TXD_REG;
    volatile uint32_t GPIO23_REG;

} IOMUX_TYPEDEF;

#define IOMUX ((IOMUX_TYPEDEF*) IOMUX_BASE_ADDR)

#endif