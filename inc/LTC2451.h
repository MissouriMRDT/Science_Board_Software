/*
 * LTC2451.h
 *
 *  Created on: Dec 17, 2026
 *      Author: gavin
 */

#ifndef INC_LTC2451_H_
#define INC_LTC2451_H_

#define LTC2451_ADDRESS 0b0010100 << 1

void connectLTC2451(I2C_HandleTypeDef *i2c);
void retrieveLTC2451(I2C_HandleTypeDef *i2c);

#endif