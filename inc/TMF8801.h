/*
 * TMF8801.h
 *
 *  Created on: Oct 26, 2026
 *      Author: gavin
 */

#ifndef SCIENCE_BOARD_SOFTWARE_INC_TMF8801_H_
#define SCIENCE_BOARD_SOFTWARE_INC_TMF8801_H_

#include "main.h"

#define S_ADDRESS 0x41 << 1
#define ADDRESS 0x41

uint8_t connectTMF8801(I2C_HandleTypeDef *i2c);

uint8_t measureTMF8801(I2C_HandleTypeDef *i2c, uint16_t* data);

#endif /* SCIENCE_BOARD_SOFTWARE_INC_TMF8801_H_ */
