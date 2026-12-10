/*
 * manager.h
 *
 *  Created on: Dec 4, 2026
 *      Author: Dylan Brueggeman
 */

#ifndef SCIENCE_BOARD_SOFTWARE_SCIENCE_BOARD_SOFTWARE_SRC_MANAGER_H_
#define SCIENCE_BOARD_SOFTWARE_SCIENCE_BOARD_SOFTWARE_SRC_MANAGER_H_

#include "main.h"

void StartTimers(TIM_HandleTypeDef *fastTIM, TIM_HandleTypeDef *slowTIM);
void TimerCallback(TIM_HandleTypeDef *hTIM);

#endif /* SCIENCE_BOARD_SOFTWARE_SCIENCE_BOARD_SOFTWARE_SRC_MANAGER_H_ */
