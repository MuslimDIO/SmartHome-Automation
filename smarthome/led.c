/*
 * led.c
 *
 *  Created on: 24 Sept 2025
 *      Author: Lenovo
 */
#include "led.h"
#include "gpio.h"
#include "std_types.h"

void LEDS_init(void){

	GPIO_setupPinDirection(LED_RED_PORT,LED_RED_PIN,PIN_OUTPUT);
	GPIO_setupPinDirection(LED_GREEN_PORT,LED_GREEN_PIN,PIN_OUTPUT);
	GPIO_setupPinDirection(LED_BLUE_PORT,LED_BLUE_PIN,PIN_OUTPUT);


	LED_off(LED_RED);
	LED_off(LED_GREEN);
	LED_off(LED_BLUE);

}


void LED_on(LED_ID id){

	switch(id) {
	case LED_RED:
#if  (LED_RED_LOGIC == LED_LOGIC_POSITIVE)
		GPIO_writePin(LED_RED_PORT,LED_RED_PIN,LOGIC_HIGH);
#else
		GPIO_writePin(LED_RED_PORT,LED_RED_PIN,LOGIC_LOW);
#endif
		break;

	case LED_GREEN:
#if  (LED_GREEN_LOGIC == LED_LOGIC_POSITIVE)
		GPIO_writePin(LED_GREEN_PORT,LED_GREEN_PIN,LOGIC_HIGH);
#else
		GPIO_writePin(LED_GREEN_PORT,LED_GREEN_PIN,LOGIC_LOW);
#endif
		break;

	case LED_BLUE:
#if  (LED_BLUE_LOGIC == LED_LOGIC_POSITIVE)
		GPIO_writePin(LED_BLUE_PORT,LED_BLUE_PIN,LOGIC_HIGH);
#else
		GPIO_writePin(LED_BLUE_PORT,LED_BLUE_PIN,LOGIC_LOW);
#endif
		break;
	}

}

void LED_off(LED_ID id){

	switch(id) {
	case LED_RED:
#if  (LED_RED_LOGIC == LED_LOGIC_POSITIVE)
		GPIO_writePin(LED_RED_PORT,LED_RED_PIN,LOGIC_LOW);
#else
		GPIO_writePin(LED_RED_PORT,LED_RED_PIN,LOGIC_HIGH);
#endif
		break;

	case LED_GREEN:
#if  (LED_GREEN_LOGIC == LED_LOGIC_POSITIVE)
		GPIO_writePin(LED_GREEN_PORT,LED_GREEN_PIN,LOGIC_LOW);
#else
		GPIO_writePin(LED_GREEN_PORT,LED_GREEN_PIN,LOGIC_HIGH);
#endif
		break;

	case LED_BLUE:
#if  (LED_BLUE_LOGIC == LED_LOGIC_POSITIVE)
		GPIO_writePin(LED_BLUE_PORT,LED_BLUE_PIN,LOGIC_LOW);
#else
		GPIO_writePin(LED_BLUE_PORT,LED_BLUE_PIN,LOGIC_HIGH);
#endif
		break;
	}


}


