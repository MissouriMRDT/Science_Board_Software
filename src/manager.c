/*
 * manager.c
 *
 *  Created on: Dec 4, 2026
 *      Author: Dylan Brueggeman
 */

#include "manager.h"

// takes in 2 TIM_HandleTypeDef pointers and does the things to make them start counting
void StartTimers(TIM_HandleTypeDef *fastTIM, TIM_HandleTypeDef *slowTIM)
{
    HAL_TIM_Base_Start_IT(fastTIM);
    HAL_TIM_Base_Start_IT(slowTIM);
}

// takes in a TIM_HandleTypeDef pointer and checks what TIM it belongs to and then based on that dont do anything yet
void TimerCallback(TIM_HandleTypeDef *hTIM)
{
    if (hTIM->Instance == TIM6)
    {
        // fast telemetry (100ms) here
    }
    else if (hTIM->Instance == TIM7)
    {
        // slow telemetry (500ms) here
    }
}
