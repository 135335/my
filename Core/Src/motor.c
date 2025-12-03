/*
 * motor.c
 *
 *  Created on: Nov 24, 2025
 *      Author: 29398
 */
#include"tim.h"
#include"motor.h"
void motor_forward(int speed,int lower_speed)
{
   __HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_1,0);
   __HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_2,speed);
   __HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_3,lower_speed);
   __HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_4,0);

}
void motor_turnright(int speed,int lower_speed)
{
	__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_1,0);
	   __HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_2,speed);
	   __HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_3,lower_speed);
	   __HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_4,0);
}
void motor_turnleft(int speed, int lower_speed)
{
	__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_1,0);
   __HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_2,lower_speed);
		   __HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_3,speed);
		   __HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_4,0);
}
void motor_turnleft_rt(int speed,int lower_speed)
{
	__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_1,lower_speed);
	   __HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_2,0);
	   __HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_3,speed);
	   __HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_4,0);
}
void motor_turnright_rt(int speed, int lower_speed)
{
	__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_1,0);
		   __HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_2,speed);
		   __HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_3,0);
		   __HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_4,lower_speed);
}
void motor_stop()
{
	__HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_1,0);
	   __HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_2,0);
	   __HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_3,0);
	   __HAL_TIM_SET_COMPARE(&htim4,TIM_CHANNEL_4,0);

}
