/*
 * flameSensor.c
 *
 *  Created on: 27 Sept 2025
 *      Author: Lenovo
 */
#include "gpio.h"
#include "flameSensor.h"

void FlameSensor_init(void){

	GPIO_setupPinDirection(FLAME_PORT,FLAME_PIN,PIN_INPUT);



}

uint8 FlameSensor_getValue(void){

	return GPIO_readPin(FLAME_PORT,FLAME_PIN);

}
