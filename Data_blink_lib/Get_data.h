#ifndef GET_DATA_H
#define GET_DATA_H

#include "i2c_lcd.h"
#include <stdint.h>

typedef struct __attribute__((packed))
{

    uint8_t Fan_state;
    uint8_t Pump_state;
    uint8_t Temp;
    uint8_t Soil_Moisture;
} My_Data_Sensor;


void Get_data( My_Data_Sensor *data,
               uint8_t Fan_sate,
               uint8_t Pump_state,
               uint8_t Temp ,
               uint8_t Soil_Moisture);

//void Hienthi_lcd(LCD_typedef *lcd,
//                 const SlaveNodeData *slave1,
//                 const SlaveNodeData *slave2);

#endif