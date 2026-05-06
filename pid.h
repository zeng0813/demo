#ifndef PID_H
#define PID_H

#include <stdint.h>

typedef struct {
    float Kp;
    float Ki;
    float Kd;
    
    float setpoint;
    float integral;
    float prev_error;
    float output_min;
    float output_max;
    float integral_min;
    float integral_max;
} PID_Controller;

void PID_Init(PID_Controller *pid, float kp, float ki, float kd,
              float output_min, float output_max);
void PID_SetSetpoint(PID_Controller *pid, float setpoint);
float PID_Compute(PID_Controller *pid, float measurement, float dt);
void PID_Reset(PID_Controller *pid);
void PID_SetTunings(PID_Controller *pid, float kp, float ki, float kd);

#endif
