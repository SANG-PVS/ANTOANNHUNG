#include "Active.h"
void Fan_Update(uint8_t Temp,
                uint8_t Temp_max,
                Data_receive_usart *data,
                uint8_t *Fan_state)
{
    if (data->Fan_on_off == 3)
        *Fan_state = 1;
    else if (data->Fan_on_off == 2)
        *Fan_state = 0;
    else if (Temp > Temp_max)
        *Fan_state = 1;
    else
        *Fan_state = 0;
}

void Pump_Update(uint8_t Soil_Moisture,
                 uint8_t Soil_Moisture_max,
                 Data_receive_usart *data,
                 uint8_t *Pump_state)
{
    if (data->Pump_on_off == 3)
        *Pump_state = 1;
    else if (data->Pump_on_off == 2)
        *Pump_state = 0;
    else if (Soil_Moisture < Soil_Moisture_max)
        *Pump_state = 1;
    else if (Soil_Moisture > Soil_Moisture_max)
        *Pump_state = 0;
}