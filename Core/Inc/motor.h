/*
 * motor.h
 *
 *  Created on: Nov 14, 2025
 *      Author: 29398
 */

#ifndef INC_MOTOR_H_
#define INC_MOTOR_H_

#include <stdint.h>

void motor_Init(void);
void motor_Forward(uint8_t speed);
void motor_Backward(uint8_t speed);


#endif /* INC_MOTOR_H_ */
