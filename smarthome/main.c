/*
 * main.c
 *
 *  Created on: 28 Sept 2025
 *      Author: Lenovo
 */
#include "adc.h"
#include "lcd.h"
#include "lm35_sensor.h"
#include "ldr.h"
#include "led.h"
#include "dcmotor.h"
#include "buzzer.h"
#include "flameSensor.h"
#include "gpio.h"
#include "avr/io.h"
#include <util/delay.h>

uint8 g_temperature = 0;
uint8 lightIntensity = 0;
boolean fan;


int main(void){

	LEDS_init();
	LDR_init();
	LCD_init();
	DcMotor_init();
	FlameSensor_init();
	Buzzer_init();

	for(;;){

		/* Read sensors */
		g_temperature = LM35_getTemperature();
		lightIntensity = LDR_getLightIntensity();


		LCD_displayString("LDR=");
		LCD_intgerToString(lightIntensity);
		LCD_displayCharacter('%');
		LCD_moveCursor(0, 0);

		/* ---------------- FAN CONTROL ---------------- */
		if(g_temperature >= 40)
		{
			DcMotor_Rotate(DC_MOTOR_CW, 100);
			LCD_moveCursor(0,0);
			LCD_displayString("FAN is ON ");
		}
		else if(g_temperature >= 35 && g_temperature < 40)
		{
			fan = TRUE;
			DcMotor_Rotate(DC_MOTOR_CW, 75);
		}
		else if(g_temperature >= 30 && g_temperature < 35)
		{
			fan = TRUE;
			DcMotor_Rotate(DC_MOTOR_CW, 50);
		}
		else if(g_temperature >= 25 && g_temperature < 30)
		{
			fan = TRUE;
			DcMotor_Rotate(DC_MOTOR_CW, 25);
		}
		else
		{
			fan = FALSE;
			DcMotor_Rotate(DC_MOTOR_STOP, 0);
		}

		/* ---------------- LIGHT CONTROL ---------------- */
		if(lightIntensity <= 15)
		{
			LED_on(LED_RED);
			LED_on(LED_GREEN);
			LED_on(LED_BLUE);
		}
		else if(lightIntensity >= 16 && lightIntensity <= 50)
		{
			LED_on(LED_RED);
			LED_on(LED_GREEN);
			LED_off(LED_BLUE);
		}
		else if(lightIntensity >= 51 && lightIntensity <= 70)
		{
			LED_on(LED_RED);
			LED_off(LED_GREEN);
			LED_off(LED_BLUE);
		}
		else
		{
			LED_off(LED_RED);
			LED_off(LED_GREEN);
			LED_off(LED_BLUE);
		}

		/* ---------------- FLAME SENSOR ---------------- */
		if(FlameSensor_getValue())
		{
			Buzzer_on();
			LCD_moveCursor(0,0);
			LCD_displayString(" CRITICAL ALERT");
			LCD_moveCursor(1, 0);
			LCD_displayString("      FIRE      ");

		}
		else
		{

			Buzzer_off();


			LCD_moveCursor(0, 0);

			if (fan == TRUE) {
				LCD_displayString("FAN is ON       ");
			} else {
				LCD_displayString("FAN is OFF      ");
			}
			/* ---------------- LCD DISPLAY ---------------- */
			LCD_moveCursor(1,0);
			LCD_displayString("Temp=");
			LCD_intgerToString(g_temperature);

			LCD_moveCursor(1, 7);
			LCD_displayString(" LDR=");
			LCD_intgerToString(lightIntensity);

			if (lightIntensity < 10) {
			    LCD_displayString("  ");
			} else if (lightIntensity < 100) {
			    LCD_displayCharacter(' ');
			}
			LCD_displayCharacter('%');
		}
	}
}







