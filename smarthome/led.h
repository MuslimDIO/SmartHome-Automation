/*
 * led.h
 *
 *  Created on: 24 Sept 2025
 *      Author: Lenovo
 */

#ifndef LED_H_
#define LED_H_
#include "std_types.h"

/*******************************************************************************
 *                                Definitions                                  *
 *******************************************************************************/
typedef enum{
	LED_RED, LED_GREEN, LED_BLUE
} LED_ID;

/* Ports and Pins */

#define LED_RED_PORT 		PORTB_ID
#define LED_RED_PIN			PIN5_ID

#define LED_GREEN_PORT 		PORTB_ID
#define LED_GREEN_PIN		PIN6_ID

#define LED_BLUE_PORT 		PORTB_ID
#define LED_BLUE_PIN 		PIN7_ID


#define LED_LOGIC_POSITIVE LOGIC_HIGH
#define LED_LOGIC_NEGATIVE LOGIC_LOW

#define LED_RED_LOGIC    LED_LOGIC_POSITIVE
#define LED_GREEN_LOGIC  LED_LOGIC_POSITIVE
#define LED_BLUE_LOGIC   LED_LOGIC_POSITIVE



/*******************************************************************************
 *                      Functions Prototypes                                   *
 *******************************************************************************/

void LEDS_init(void);
void LED_on(LED_ID id);
void LED_off(LED_ID id);

#endif /* LED_H_ */
