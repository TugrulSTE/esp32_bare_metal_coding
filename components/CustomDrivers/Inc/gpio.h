

#ifndef INC_ESP32_GPIO
#define INC_ESP32_GPIO

#include "esp32custom.h"

#define MCU_SEL_FUNC0 0x0U
#define MCU_SEL_FUNC1 0x1U
#define MCU_SEL_FUNC2 0x2U

#define FUN_DRV_LOW 0x0U
#define FUN_DRV_MED 0x1U
#define FUN_DRV_HIGH 0x2U
#define FUN_DRV_ULTRA 0x3U

#define FUN_IE_CLOSE 0x0U
#define FUN_IE_OPEN 0x1U

#define FUN_WPU_CLOSE 0x0U
#define FUN_WPU_OPEN 0x1U

#define FUN_WPD_CLOSE 0x0U
#define FUN_WPD_OPEN 0x1U

typedef enum
{

    GPIO_Set = 0x1U,
    GPIO_Reset = !GPIO_Set

} GPIO_States;

typedef struct
{
    uint32_t MCU_SEL;
    uint32_t FUN_DRV;
    uint32_t FUN_IE;
    uint32_t FUN_WPU;
    uint32_t FUN_WPD;
    uint32_t mode;
} GPIO_Init_TypeDef;

void GPIO_WritePin(uint32_t pinNumber, GPIO_States state, GPIO_TYPEDEF *GPIO_Type);
void GPIO_Init(GPIO_Init_TypeDef *GPIO_Init, uint32_t *selected_pin, uint32_t pinNumber);
#endif