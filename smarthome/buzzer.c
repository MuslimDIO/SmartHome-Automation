/*
 * buzzer.c
 *
 *  Created on: 24 Sept 2025
 *      Author: Lenovo
 */
#include "buzzer.h"
#include "gpio.h"
#include "std_types.h"


void Buzzer_init(void){

	GPIO_setupPinDirection(BUZZER_PORT, BUZZER_PIN, PIN_OUTPUT);

#ifdef BUZZER_POSITIVE_LOGIC
    GPIO_writePin(BUZZER_PORT, BUZZER_PIN, LOGIC_LOW);
#else
    GPIO_writePin(BUZZER_PORT, BUZZER_PIN, LOGIC_HIGH);
#endif
}

void Buzzer_on(void){

#ifdef BUZZER_POSITIVE_LOGIC
	GPIO_writePin(BUZZER_PORT,BUZZER_PIN,LOGIC_HIGH);
#else
	GPIO_writePin(BUZZER_PORT,BUZZER_PIN,LOGIC_LOW);
#endif
}

void Buzzer_off(void){

#ifdef BUZZER_POSITIVE_LOGIC
	GPIO_writePin(BUZZER_PORT,BUZZER_PIN,LOGIC_LOW);
#else
	GPIO_writePin(BUZZER_PORT,BUZZER_PIN,LOGIC_HIGH);
#endif

}

