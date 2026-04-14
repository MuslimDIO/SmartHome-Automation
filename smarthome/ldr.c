/*
 * ldr.c
 *
 *  Created on: 24 Sept 2025
 *      Author: Lenovo
 */
#include "ldr.h"
#include "adc.h"
#include "lcd.h"
#include "common_macros.h"

uint16 LDR_getLightIntensity(void){

	uint16 adc_value = ADC_readChannel(LDR_SENSOR_CHANNEL_ID);

//	float ldr_volt = ((float)(adc_value/1023.0) * (2.56));
//	uint16 intensity = (uint16)((1.0 - (ldr_volt/LDR_SENSOR_MAX_VOLT_VALUE)) * LDR_SENSOR_MAX_LIGHT_INTENSITY);

    uint16 intensity = (uint16)(((uint32)adc_value * LDR_SENSOR_MAX_LIGHT_INTENSITY) / ADC_MAXIMUM_VALUE);

	return intensity;

}

void LDR_init(void){
	ADC_init();
}
