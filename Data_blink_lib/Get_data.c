#include "Get_data.h"


void Get_data( My_Data_Sensor *data,
               uint8_t Fan_sate,
               uint8_t Pump_state,
               uint8_t Temp ,
               uint8_t Soil_Moisture)
{
        data->Fan_state     = Fan_sate;
        data->Pump_state    = Pump_state;
        data->Temp          = Temp;
        data->Soil_Moisture = Soil_Moisture;     
}



//void Hienthi_lcd(LCD_typedef *lcd,
//                 const SlaveNodeData *slave1,
//                 const SlaveNodeData *slave2)
//{
//    char line[21];

//    /* Dòng 1: Nhi?t d? */
//    snprintf(line, sizeof(line),
//             "T1:%3uC   T2:%3uC   ",
//             slave1->valid ? slave1->Temp : 0,
//             slave2->valid ? slave2->Temp : 0);
//    lcd_gotoxy(lcd, 1, 0);
//    lcd_puts(lcd, line);

//    /* Dòng 2: Ð? ?m d?t */
//    snprintf(line, sizeof(line),
//             "S1:%3u%%   S2:%3u%%  ",
//             slave1->valid ? slave1->Soil_Moisture : 0,
//             slave2->valid ? slave2->Soil_Moisture : 0);
//    lcd_gotoxy(lcd, 2, 0);
//    lcd_puts(lcd, line);

//    /* Dòng 3: Lu?ng mua */
//    snprintf(line, sizeof(line),
//             "R1:%3u%%   R2:%3u%%  ",
//             slave1->valid ? slave1->Rainfall : 0,
//             slave2->valid ? slave2->Rainfall : 0);
//    lcd_gotoxy(lcd, 3, 0);
//    lcd_puts(lcd, line);

//    /* Dòng 4: d? tr?ng */
//    lcd_gotoxy(lcd, 0, 0);
//    lcd_puts(lcd, "Slave1  Slave2");
//}