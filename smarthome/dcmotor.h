/*
 * dcmotor.h
 *
 *  Created on: 28 Sept 2025
 *      Author: Lenovo
 */

#ifndef DCMOTOR_H_
#define DCMOTOR_H_


#include "std_types.h"

/*******************************************************************************
 *                                Definitions                                  *
 *******************************************************************************/
#define DC_MOTOR_IN1_PORT   PORTB_ID
#define DC_MOTOR_IN1_PIN    PIN0_ID

#define DC_MOTOR_IN2_PORT   PORTB_ID
#define DC_MOTOR_IN2_PIN    PIN1_ID

#define DC_MOTOR_E1_PORT   PORTB_ID
#define DC_MOTOR_E1_PIN    PIN3_ID

/*******************************************************************************
 *                               Types Declaration                             *
 *******************************************************************************/
typedef enum
{
    DC_MOTOR_STOP,
    DC_MOTOR_CW,
    DC_MOTOR_ACW
} DcMotor_State;

/*******************************************************************************
 *                              Functions Prototypes                           *
 *******************************************************************************/


void DcMotor_init(void);


void DcMotor_Rotate(DcMotor_State state, uint8 speed);


#endif /* DCMOTOR_H_ */
