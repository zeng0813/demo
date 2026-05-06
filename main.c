#include <stdio.h>
#include "pid.h"

int main(void) {
    PID_Controller pid;
    PID_Init(&pid, 2.0f, 0.5f, 0.1f, -100.0f, 100.0f);
    PID_SetSetpoint(&pid, 50.0f);
    
    float measurement = 0.0f;
    float dt = 0.01f;
    
    printf("PID Control Simulation\n");
    printf("Setpoint: 50.0\n");
    printf("Time\tMeasurement\tOutput\n");
    
    for (int i = 0; i < 100; i++) {
        float output = PID_Compute(&pid, measurement, dt);
        measurement += output * 0.05f;
        printf("%d\t%.2f\t\t%.2f\n", i, measurement, output);
    }
    
    return 0;
}
