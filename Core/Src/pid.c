#include"main.h"
#include"pid.h"
#include"math.h"
void PID_defination(pid_coef*PID,float p,float i,float d)
{
	PID->kp = p;
	PID->ki = i;
	PID->kd = d;
}

float PID_calculation(pid_coef*PID,float aim,float now)
{
	float error,output;
	error = aim-now;
	output = PID->last_result + PID->kp*(error-PID->last_err) + PID->ki*error + PID->kd*(error- 2*PID->last_err + PID->new_err);
	PID->new_err = PID->last_err;
	PID->last_err = error;
	PID->last_result = output;
	return output;
}
