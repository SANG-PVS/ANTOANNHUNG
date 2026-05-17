#ifndef ADC_VALUE_H
#define ADC_VALUE_H
#include "main.h"
#include "adc.h"
#include "stdlib.h"
typedef struct 
{
uint16_t adc_valuecu ;
uint16_t adc_valuemoi ;
uint16_t adc_valuetong;
uint16_t adc_value;
uint8_t dem;
}Adc_value ;
uint16_t Get_adc_channel(ADC_HandleTypeDef * hadc, uint32_t channel);
uint8_t Get_Soil_Moisture(ADC_HandleTypeDef * hadc, uint32_t channel );

#endif 
