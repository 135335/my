/*
 * pid.h
 *
 *  Created on: Nov 14, 2025
 *      Author: 29398
 */

#ifndef INC_PID_H_
#define INC_PID_H_
typedef struct
{
	 float kp,ki,kd;
	 float last_err,new_err;
	 float last_result;

}pid_coef;

#endif /* INC_PID_H_ */
