#include "pwm.h"
#include "gpio.h"
#include "avr/io.h"
#include "common_macros.h"
#include <avr/interrupt.h>





/*******************************************************************************
 *                      Functions Definitions                                  *
 *******************************************************************************/

void PWM_Timer0_Start(uint8 duty_cycle){

	GPIO_setupPinDirection(PORTB_ID,PIN3_ID,PIN_OUTPUT);

	TCNT0 = 0;
	TCCR0 = 0;
	TCCR0 |= (1<<WGM01) | (1<<WGM00) | (1<<COM01);
	TCCR0 &= ~(1<<COM00);


	/*Start Timer 0 with prescaler F_CPU/1024 */
	TCCR0 &= ~(1<<CS01);
	TCCR0 |= (1<<CS02) | (1<<CS00);

	OCR0 = (uint8)(((uint16)duty_cycle*255) / 100);

}




void PWM_setDutyCycle(uint8 duty_cycle) {
	OCR0 = (uint8)(((uint16)duty_cycle * 255) / 100);
}



