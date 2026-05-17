#include "Uart_blink.h"
void Data_transmit_uart(My_Data_Sensor *My_data,
                        UART_HandleTypeDef *huart,
                        Data_transmit_usart *data,
                        uint8_t *Tx_uart_buffer)
{
    data->Temp           = My_data->Temp;
    data->Soil_Moisture  = My_data->Soil_Moisture;
    data->Fan_state      = My_data->Fan_state;
    data->Pump_state     = My_data->Pump_state;


    Tx_uart_buffer[0]  = data->Temp;
    Tx_uart_buffer[1]  = data->Soil_Moisture;

    Tx_uart_buffer[2]  = data->Fan_state;
    Tx_uart_buffer[3]  = data->Pump_state;

    HAL_UART_Transmit(huart, Tx_uart_buffer, sizeof(Data_transmit_usart), 100);
}

void Data_receive_uart(Data_receive_usart *data,
                       const uint8_t *Rx_uart_buffer)
{
    /* node1 : byte 0 -> 2 */
    data->Fan_on_off          = Rx_uart_buffer[0];
    data->Pump_on_off         = Rx_uart_buffer[1];
}