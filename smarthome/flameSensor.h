/*
 * flameSensor.h
 *
 *  Created on: 27 Sept 2025
 *      Author: Lenovo
 */

#ifndef FLAMESENSOR_H_
#define FLAMESENSOR_H_

#include "std_types.h"

/*******************************************************************************
 *                                Definitions                                  *
 *******************************************************************************/
#define FLAME_PORT PORTD_ID
#define FLAME_PIN PIN2_ID

/*******************************************************************************
 *                      Functions Prototypes                                   *
 *******************************************************************************/

void FlameSensor_init(void);

uint8 FlameSensor_getValue(void);





#endif /* FLAMESENSOR_H_ */
