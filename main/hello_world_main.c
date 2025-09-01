/*
 * SPDX-FileCopyrightText: 2010-2022 Espressif Systems (Shanghai) CO LTD
 *
 * SPDX-License-Identifier: CC0-1.0
 */

#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <inttypes.h>
#include "esp32custom.h"
#include "gpio.h"

void app_main(void)
{
    printf("GPIO_OUT_REG  (Hex): 0x%" PRIx32 "\n", GPIO->GPIO_OUT_REG);

    // Configration of GPIO23

    GPIO_Init_TypeDef gpio23_config = {0};
    gpio23_config.MCU_SEL = MCU_SEL_FUNC2;
    gpio23_config.FUN_DRV = FUN_DRV_MED;
    gpio23_config.FUN_IE = FUN_IE_CLOSE;
    gpio23_config.FUN_WPD = FUN_WPD_OPEN;
    gpio23_config.FUN_WPU = FUN_WPU_CLOSE;
    gpio23_config.mode = 1;
    GPIO_Init(&gpio23_config, (uint32_t *)&IOMUX->GPIO23_REG, 23);
    
    // LED Blink Code, as calling "GPIO_WritePin" method with different parameters.
    while (1)
    {   
        GPIO_WritePin(23, GPIO_Set, GPIO);
        for (volatile int i = 0; i < 3000000; i++)
            ;
        printf("GPIO_OUT_REG 2 (Hex): 0x%" PRIx32 "\n", GPIO->GPIO_OUT_REG);
        GPIO_WritePin(23, GPIO_Reset, GPIO);
        for (volatile int i = 0; i < 3000000; i++)
            ;
        printf("GPIO_OUT_REG 3 (Hex): 0x%" PRIx32 "\n", GPIO->GPIO_OUT_REG);
    }
}
