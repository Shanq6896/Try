#include "Tick_Get.h"
#include "tim.h"
/* 全系统唯一的时间变量：中断里 +1，主程序里只读 */
static volatile uint32_t tick_ms = 0;

uint32_t Tick_Get(void)
{
    return tick_ms;
}

/* 全工程只能有这一处定义 */
void HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef *htim)
{
    if (htim->Instance == TIM2)
    {
        tick_ms++;            /* 只做这一件事，别加打印 */
    }
}
// Created by HUAWEI on 2026/12/4.
//
