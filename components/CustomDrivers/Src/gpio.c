#include "gpio.h"

/**
 * @brief   Arrange the pin status according to the parameters, if state equals to SET, the pin set to LOGIC-HIGH.
 * 
 * @param   pinNumber: Name of the pin as integer.
 * @param   state: Selection between LOGIC-HIGH (GPIO_Set) or LOGIC-LOW (GPIO_RESET).
 * @param   GPIO_Type: Pointer to the GPIO_TypeDef structure.
 * 
 * @retval  None
 */
void GPIO_WritePin(uint32_t pinNumber, GPIO_States state, GPIO_TYPEDEF *GPIO_Type)
{
    if (state == GPIO_Set)
    {
        if (pinNumber > 31)
        {
            GPIO_Type->GPIO_OUT1_W1TS_REG |= (0x1U << (pinNumber - 32));
        }
        else
        {
            GPIO_Type->GPIO_OUT_W1TS_REG |= (0x1U << pinNumber);
        }
    }
    else
    {
        if (pinNumber > 31)
        {
            GPIO_Type->GPIO_OUT1_W1TC_REG =(0x1U << (pinNumber - 32));
        }
        else
        {
            GPIO_Type->GPIO_OUT_W1TC_REG =(0x1U << pinNumber);
            
        }
    }
}


/**
 * @brief  Initialization of specified GPIO pin according to the user settings.
 *
 * @param  GPIO_Init_TypeDef: The struct includes user's configration.
 * @param  selected_pin: Pointer specified to specific GPIO pin.
 * @param  pinNumber: Name of the pin as integer.
 *
 * @retval None
 */
void GPIO_Init(GPIO_Init_TypeDef *GPIO_Init, uint32_t *selected_pin, uint32_t pinNumber)
{
    uint32_t temp_reg = *selected_pin;

    temp_reg &= ~(0x7 << 12);
    temp_reg |= (GPIO_Init->MCU_SEL << 12);

    temp_reg &= ~(0x3 << 10);
    temp_reg |= (GPIO_Init->FUN_DRV << 10);

    temp_reg &= ~(0x1 << 9);
    temp_reg |= (GPIO_Init->FUN_IE << 9);

    temp_reg &= ~(0x1 << 8);
    temp_reg |= (GPIO_Init->FUN_WPU << 8);

    temp_reg &= ~(0x1 << 7);
    temp_reg |= (GPIO_Init->FUN_WPD << 7);

    *selected_pin = temp_reg;

     if (GPIO_Init->mode == 1) { 
        if (pinNumber > 31) {
            GPIO->GPIO_ENABLE1_W1TS_REG = (1 << (pinNumber - 32));
        } else {
            GPIO->GPIO_ENABLE_W1TS_REG = (1 << pinNumber);
        }
    } else { 
        if (pinNumber > 31) {
            GPIO->GPIO_ENABLE1_W1TC_REG = (1 << (pinNumber - 32));
        } else {
            GPIO->GPIO_ENABLE_W1TC_REG = (1 << pinNumber);
        }
    }
}
