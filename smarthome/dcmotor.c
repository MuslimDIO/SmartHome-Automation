/*
 * dcmotor.c
 *
 *  Created on: 28 Sept 2025
 *      Author: Lenovo
 */


#include "dcmotor.h"
#include "gpio.h"
#include "pwm.h"
#include "common_macros.h"

void DcMotor_init(void)
{
    /* Set IN1 and IN2 as output pins */
	PWM_Timer0_Start(0);
    GPIO_setupPinDirection(DC_MOTOR_IN1_PORT, DC_MOTOR_IN1_PIN, PIN_OUTPUT);
    GPIO_setupPinDirection(DC_MOTOR_IN2_PORT, DC_MOTOR_IN2_PIN, PIN_OUTPUT);
    GPIO_setupPinDirection(DC_MOTOR_E1_PORT, DC_MOTOR_E1_PIN, PIN_OUTPUT);

}

void DcMotor_Rotate(DcMotor_State state, uint8 speed)
{
    switch(state)
    {
    case DC_MOTOR_STOP:
        GPIO_writePin(DC_MOTOR_IN1_PORT, DC_MOTOR_IN1_PIN, LOGIC_LOW);
        GPIO_writePin(DC_MOTOR_IN2_PORT, DC_MOTOR_IN2_PIN, LOGIC_LOW);
        PWM_setDutyCycle(0);
        break;

    case DC_MOTOR_CW:
        GPIO_writePin(DC_MOTOR_IN1_PORT, DC_MOTOR_IN1_PIN, LOGIC_HIGH);
        GPIO_writePin(DC_MOTOR_IN2_PORT, DC_MOTOR_IN2_PIN, LOGIC_LOW);
        PWM_setDutyCycle(speed);
        break;

    case DC_MOTOR_ACW:
        GPIO_writePin(DC_MOTOR_IN1_PORT, DC_MOTOR_IN1_PIN, LOGIC_LOW);
        GPIO_writePin(DC_MOTOR_IN2_PORT, DC_MOTOR_IN2_PIN, LOGIC_HIGH);
        PWM_setDutyCycle(speed);
        break;
    }


}
