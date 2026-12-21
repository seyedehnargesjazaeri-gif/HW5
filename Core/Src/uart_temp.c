
#include "uart_temp.h"
#include <stdio.h>
#include <stdint.h>

extern UART_HandleTypeDef huart1;

void UART_SendADCValue(uint32_t adc_value)
{
    char buffer[40];

    int len = snprintf(buffer, sizeof(buffer),
                       "ADC Value: %lu\r\n",
                       (unsigned long)adc_value);

    if (len > 0 && len < sizeof(buffer))
    {
        HAL_UART_Transmit(&huart1,
                          (uint8_t *)buffer,
                          (uint16_t)len,
                          HAL_MAX_DELAY);
    }
}
