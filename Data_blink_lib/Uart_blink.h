#ifndef UART_BLINK_H
#define UART_BLINK_H

#include "stm32f1xx_hal.h"
#include "Get_data.h"

#include <stdint.h>

typedef struct __attribute__((packed))
{
    uint8_t Fan_on_off;
    uint8_t Pump_on_off;
} Data_receive_usart;


typedef struct __attribute__((packed))
{
    uint8_t Temp;
    uint8_t Soil_Moisture;
    uint8_t Fan_state;
    uint8_t Pump_state;
} Data_transmit_usart;

void Data_transmit_uart(My_Data_Sensor *My_data,
                        UART_HandleTypeDef *huart,
                        Data_transmit_usart *data,
                        uint8_t *Tx_uart_buffer);

void Data_receive_uart(Data_receive_usart *data,
                       const uint8_t *Rx_uart_buffer);

#endif