/*
 * spi.c
 *
 *  Created on: 28 Sept 2025
 *      Author: Lenovo
 */

#include "spi.h"
#include "gpio.h"
#include "common_macros.h"
#include "avr/io.h"

/*******************************************************************************
 *                      Functions Definitions                                  *
 *******************************************************************************/


void SPI_initMaster(void){

	/*	Configure SPI Master Pins
	 * SCLK --> Output
	 * MOSI --> Output
	 * MISO --> Input
	 * SS --> Output
	 */
	GPIO_setupPinDirection(SPI_MASTER_SCLK_PORT,SPI_MASTER_SCLK_PIN,PIN_OUTPUT);
	GPIO_setupPinDirection(SPI_MASTER_MOSI_PORT,SPI_MASTER_MOSI_PIN,PIN_OUTPUT);
	GPIO_setupPinDirection(SPI_MASTER_MISO_PORT,SPI_MASTER_MISO_PIN,PIN_INPUT);
	GPIO_setupPinDirection(SPI_MASTER_SS_PORT,SPI_MASTER_SS_PIN,PIN_OUTPUT);

	/*	SPCR Register
	 *
	 *
	 * SPIE = 0 Disable SPI Interrupt
	 * SPE = 1 Enable SPI
	 * DORD = 0 MSB First
	 * MSTR = 1 Enable Master
	 * CPOL = 0 SCK is low when Idle
	 * CPHA setup as FALLING_EDGE or RAISING_EDGE
	 * SPR1:0 = 00 Choose SPI clock as fosc/4 check datasheet for rest.
	 */
	SPCR = 0;
	SPCR |= (1<<SPE) | (1<<MSTR);

	/*
	 * Set Clock Phase as FALLING or RAISING edge
	 */

#ifdef RAISING_EDGE
	SET_BIT(SPCR,CPHA);
#else
	CLEAR_BIT(SPCR,CPHA);
#endif

	/* Clear the SPI2X bit in SPSR to Choose SPI clock = Fosc/4 */
	SPSR &= ~(1<<SPI2X);

}


void SPI_initSlave(void){

	/*	Configure SPI Slave Pins
	 * SCLK --> Input
	 * MOSI --> Input
	 * MISO --> Output
	 * SS --> Input
	 */
	GPIO_setupPinDirection(SPI_SLAVE_SCLK_PORT,SPI_SLAVE_SCLK_PIN,PIN_INPUT);
	GPIO_setupPinDirection(SPI_SLAVE_MOSI_PORT,SPI_SLAVE_MOSI_PIN,PIN_INPUT);
	GPIO_setupPinDirection(SPI_SLAVE_MISO_PORT,SPI_SLAVE_MISO_PIN,PIN_OUTPUT);
	GPIO_setupPinDirection(SPI_SLAVE_SS_PORT,SPI_SLAVE_SS_PIN,PIN_INPUT);

	/************************** SPCR Description **************************
	 * SPIE    = 0 Disable SPI Interrupt
	 * SPE     = 1 Enable SPI Driver
	 * DORD    = 0 Transmit the MSB first
	 * MSTR    = 0 Disable Master
	 * CPOL    = 0 SCK is low when idle
	 * CPHA    = 0 Sample Data with the raising edge
	 * SPR1:0  = 00 Choose SPI clock = Fosc/4
	 ***********************************************************************/
	SPCR = 0;
	SPCR = (1<<SPE);


#ifdef RAISING_EDGE
	SET_BIT(SPCR,CPHA);
#else
	CLEAR_BIT(SPCR,CPHA);
#endif

	/* Clear the SPI2X bit in SPSR to Choose SPI clock = Fosc/4 */
	SPSR &= ~(1<<SPI2X);
}

uint8  SPI_sendReceiveByte(uint8 data){
	SPDR = data;

	while(BIT_IS_CLEAR(SPSR,SPIF));

	return SPDR;
}

void SPI_sendString(const uint8 *str){
	uint8 i = 0;
	uint8 receivedData = 0;

	while(str[i] != '\0'){
		receivedData = SPI_sendReceiveByte(str[i]);
		i++;
	}
}

void SPI_receiveString(uint8 *str){

	uint8 i = 0;
	str[i] = SPI_sendReceiveByte(SPI_DEFAULT_BYTE);
	while(str[i] != '#'){
		i++;
		str[i] = SPI_sendReceiveByte(SPI_DEFAULT_BYTE);
	}
	str[i] = '\0';
}

