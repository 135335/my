
#include "motor.h"
#include "tim.h"
#define IN1_TIM &htim2
#define IN2_TIM &htim2
#define IN1_CH TIM_CHANNEL_1
#define IN2_CH TIM_CHANNEL_2
#define MAX_SPEED 100
//这里的SPEED应该可以说是类似于相对速度 指代设置的占空比
static inline void __SetIn1PWM(uint8_t duty)
{
    __HAL_TIM_SET_COMPARE(IN1_TIM, IN1_CH, duty);
}
static inline void __SetIn2PWM(uint8_t duty)
{
    __HAL_TIM_SET_COMPARE(IN2_TIM, IN2_CH, duty);
}

void motor_Init(void)
{
    HAL_TIM_PWM_Start(IN1_TIM, IN1_CH);
    HAL_TIM_PWM_Start(IN2_TIM, IN2_CH);
}

void motor_Forward(uint8_t speed)
{
    if (speed > MAX_SPEED){
        speed = MAX_SPEED;
    }
    
        __SetIn1PWM(speed);
        __SetIn2PWM(0);
}

void motor_Backward(uint8_t speed)
{
    if (speed > MAX_SPEED)
    {
        speed = MAX_SPEED;
    }

        __SetIn1PWM(0);
        __SetIn2PWM(speed);
}
