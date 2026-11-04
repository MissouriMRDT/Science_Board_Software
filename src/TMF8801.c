/*
 * TMF8801.c
 *
 *  Created on: Oct 26, 2026
 *      Author: gavin
 */

#include "TMF8801.h"

uint8_t connectTMF8801(I2C_HandleTypeDef *i2c)
{
	uint8_t data = 1;

	for (int i = 0; i < 10; i++)
	{
		if (HAL_OK==HAL_I2C_IsDeviceReady(i2c, S_ADDRESS, 1, 1000))
		{
			data = 1;
			//Write Enable
			HAL_I2C_Mem_Write(i2c, S_ADDRESS, 0xE0, 1, &data, 1, 1000);
			HAL_Delay(100);
			//Ensure Enable Successful
			HAL_I2C_Mem_Read(i2c, S_ADDRESS, 0xE0, 1, &data, 1, 1000);
			if (data == 0x41)
			{
				HAL_Delay(100);
				//Request Switch to Measurement Application
				data = 0xC0;
				HAL_I2C_Mem_Write(i2c, S_ADDRESS, 0x02, 1, &data, 1, 1000);
				HAL_Delay(100);
				//Check Application Switch Successful
				HAL_I2C_Mem_Read(i2c, S_ADDRESS, 0x00, 1, &data, 1, 1000);
				if (data == 0xC0)
					return 0;
			}

		}
	}

	return 1;
}


uint8_t measureTMF8801(I2C_HandleTypeDef *i2c, uint16_t* dis)
{
	uint8_t data = 0;
	(*dis) = 0;

	//Ensure TOF is in the correct application state
	HAL_I2C_Mem_Read(i2c, S_ADDRESS, 0x00, 1, &data, 1, 1000);
	if (data != 0xC0)
		return 1; //TOF not in measurement state
	HAL_Delay(500);
	//Send Measurement Command.
	data = 0x02;
	HAL_I2C_Mem_Write(i2c, S_ADDRESS, 0x10, 1, &data, 1, 1000);
	HAL_Delay(1000);
	//Retrieve distance
	HAL_I2C_Mem_Read(i2c, S_ADDRESS, 0x22, 1, &data, 1, 1000);
	(*dis) |= (data);
	HAL_Delay(500);
	HAL_I2C_Mem_Read(i2c, S_ADDRESS, 0x23, 1, &data, 1, 1000);
	(*dis) |= (data << 8);

	return 0;
}
