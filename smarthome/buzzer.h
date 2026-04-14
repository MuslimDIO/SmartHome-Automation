/*
 * buzzer.h
 *
 *  Created on: 24 Sept 2025
 *      Author: Lenovo
 */

#ifndef BUZZER_H_
#define BUZZER_H_

#include "std_types.h"

/*******************************************************************************
 *                                Definitions                                  *
 *******************************************************************************/
#define BUZZER_PORT PORTD_ID
#define BUZZER_PIN PIN3_ID

#define BUZZER_POSITIVE_LOGIC /* Leave if buzzer is connected with POSITIVE logic,
								 Delete if buzzer is connected with NEGATIVE logic. */

#ifndef BUZZER_POSITIVE_LOGIC
#define BUZZER_NEGATIVE_LOGIC
#endif



/*******************************************************************************
 *                      Functions Prototypes                                   *
 *******************************************************************************/

void Buzzer_init(void);

void Buzzer_on(void);

void Buzzer_off(void);

#endif /* BUZZER_H_ */
