/*
 * LTC2451.c
 *
 *  Created on: Dec 17, 2026
 *      Author: gavin
 */

#include "LTC2451.h"

uint8_t connectLTC2451(I2C_HandleTypeDef *i2c)
{
    if (HAL_OK==HAL_I2C_IsDeviceReady(i2c, LTC2451_ADDRESS, 1, 1000))
        return 1;
}

uint16_t retrieveLTC2451(I2C_HandleTypeDef *i2c)
{
    uint16_t data;
    HAL_I2C_Master_Receive(i2c, LTC2451_ADDRESS, &data, 2, 1000);
    HAL_Delay(100);
    HAL_I2C_Master_Receive(i2c, LTC2451_ADDRESS, &data, 2, 1000);

    return data;
}