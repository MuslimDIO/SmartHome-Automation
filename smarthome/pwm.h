#ifndef PWM_H_
#define PWM_H_

#include "std_types.h"
#include <avr/interrupt.h>

/*******************************************************************************
 *                      Functions Prototypes                                   *
 *******************************************************************************/

/*
 * Description:
 * Start Timer0 in Fast PWM mode on OC0 (PB3) pin.
 * - Non-inverting mode
 * - Prescaler = F_CPU/1024
 * - Duty cycle = (0 → 100)%
 */
void PWM_Timer0_Start(uint8 duty_cycle);
void PWM_setCallback(volatile void (a_ptr2func)(void));
void PWM_setDutyCycle(uint8 a_duty);

#endif /* PWM_H_ */
