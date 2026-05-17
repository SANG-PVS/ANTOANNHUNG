#include "Adc_value.h"
Adc_value Myadc;
uint16_t map(uint16_t x, uint16_t in_min, uint16_t in_max, uint16_t out_min, uint16_t out_max) 
{
  return (x - in_min) * (out_max - out_min) / (in_max - in_min) + out_min;
}
static void Error_handle (void)
{
	//_________________________//
}
uint16_t Get_adc_channel(ADC_HandleTypeDef * hadc, uint32_t channel)
{
	 uint16_t adc ;
	
	 ADC_ChannelConfTypeDef Config = {0} ;
	 Config.Channel  = channel ;
	 Config.Rank     = ADC_REGULAR_RANK_1 ;
	 Config.SamplingTime = ADC_SAMPLETIME_239CYCLES_5 ;
	 if (HAL_ADC_ConfigChannel(hadc,&Config) != HAL_OK)
	 { Error_handle();}
	 
	 HAL_ADC_Start(hadc);
	 HAL_ADC_PollForConversion(hadc,1000);
	 adc = HAL_ADC_GetValue(hadc);
	 HAL_ADC_Stop(hadc);
	 return adc ;
}

uint8_t Get_Soil_Moisture(ADC_HandleTypeDef * hadc, uint32_t channel )
{ 
	uint16_t a = Get_adc_channel(hadc,channel);
	if(a>3895){a=3895;}
	uint8_t Hum = map(a,4095,0,0,100);
	return Hum;
//	if (Bom_on_off == 3) 
//	{*b = 1;}
//	else if(Bom_on_off == 2) {*b = 0;}
//	else if (	*Hum <(Soil_moisture_max))
//	{*b = 1;
//	 }
//	else if (	*Hum >=(Soil_moisture_max))
//	{*b = 0;}
}