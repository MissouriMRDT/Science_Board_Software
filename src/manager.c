/*
 * manager.c
 *
 *  Created on: Dec 4, 2026
 *      Author: Dylan Brueggeman
 */

#include "manager.h"

//Private Vars:
void (*fCallback)(TIM_HandleTypeDef* htim);
void (*sCallback)(TIM_HandleTypeDef* htim);

// takes in 2 TIM_HandleTypeDef pointers and does the things to make them start counting
void StartTimers(TIM_HandleTypeDef *fastTIM, void (*fastCallback)(TIM_HandleTypeDef* htim), TIM_HandleTypeDef *slowTIM, void (*slowCallback)(TIM_HandleTypeDef* htim))
{
    fCallback = fastCallback;
    sCallback = slowCallback;

    HAL_TIM_Base_Start_IT(fastTIM);
    HAL_TIM_Base_Start_IT(slowTIM);
}

// takes in a TIM_HandleTypeDef pointer and checks what TIM it belongs to and then based on that dont do anything yet
void HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *hTIM)
{
    if (hTIM->Instance == TIM6)
    {
        // fast telemetry (100ms) here
        fCallback(hTIM);
    }
    else if (hTIM->Instance == TIM7)
    {
        // slow telemetry (500ms) here
        sCallback(hTIM);
    }
}
