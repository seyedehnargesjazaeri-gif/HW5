#include "adc_temp.h"

extern ADC_HandleTypeDef hadc1;

uint32_t ADC_ReadRaw(void)
{
    uint32_t adc_value = 0;

    HAL_ADC_Start(&hadc1);

    if (HAL_ADC_PollForConversion(&hadc1, 100) == HAL_OK)
    {
        adc_value = HAL_ADC_GetValue(&hadc1);
    }

    HAL_ADC_Stop(&hadc1);

    return adc_value;
}
