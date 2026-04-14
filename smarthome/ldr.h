/*
 * ldr.h
 *
 *  Created on: 24 Sept 2025
 *      Author: Lenovo
 */

#ifndef LDR_H_
#define LDR_H_

#include "std_types.h"
#include "adc.h"
/*******************************************************************************
 *                                Definitions                                  *
 *******************************************************************************/
#define LDR_SENSOR_CHANNEL_ID 0
#define LDR_SENSOR_MAX_VOLT_VALUE ADC_REF_VOLT_VALUE
#define LDR_SENSOR_MAX_LIGHT_INTENSITY 100

/*******************************************************************************
 *                      Functions Prototypes                                   *
 *******************************************************************************/

uint16 LDR_getLightIntensity(void);

void LDR_init(void);

#endif /* LDR_H_ */
