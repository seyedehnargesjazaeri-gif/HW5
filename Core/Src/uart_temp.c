#include "uart_temp.h"
#include <stdio.h>
#include <stdint.h>

extern UART_HandleTypeDef huart1;

void UART_SendTemperature(float temperature)
{
    char buffer[32];

    int32_t temp_x10 = (int32_t)(temperature * 10.0f);
    int32_t whole = temp_x10 / 10;
    int32_t decimal = temp_x10 % 10;

    if (decimal < 0)
        decimal = -decimal;

    int len = snprintf(buffer, sizeof(buffer),
                       "Temperature: %ld.%ld C\r\n",
                       (long)whole, (long)decimal);

    if (len > 0 && len < sizeof(buffer))
    {
        HAL_UART_Transmit(&huart1,
                          (uint8_t *)buffer,
                          len,
                          HAL_MAX_DELAY);
    }
}
