#ifndef ACTIVE_H
#define ACTIVE_H
#include "stm32f1xx_hal.h"
#include "Uart_blink.h"
void Fan_Update(uint8_t Temp,
                uint8_t Temp_max,
                Data_receive_usart *data,
                uint8_t *Fan_state);
void Pump_Update(uint8_t Soil_Moisture,
                 uint8_t Soil_Moisture_max,
                 Data_receive_usart *data,
                 uint8_t *Pump_state);

#endif
