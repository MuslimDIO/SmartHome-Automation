/*
 * spi.h
 *
 *  Created on: 28 Sept 2025
 *      Author: Lenovo
 */

#ifndef SPI_H_
#define SPI_H_

#include "std_types.h"

/*******************************************************************************
 *                                Definitions                                  *
 *******************************************************************************/
#define SPI_MASTER_SCLK_PORT PORTB_ID
#define SPI_MASTER_SCLK_PIN PIN7_ID

#define SPI_MASTER_MOSI_PORT PORTB_ID
#define SPI_MASTER_MOSI_PIN PIN5_ID

#define SPI_MASTER_MISO_PORT PORTB_ID
#define SPI_MASTER_MISO_PIN PIN6_ID

#define SPI_MASTER_SS_PORT PORTB_ID
#define SPI_MASTER_SS_PIN PIN4_ID

#define SPI_SLAVE_SCLK_PORT PORTB_ID
#define SPI_SLAVE_SCLK_PIN PIN7_ID

#define SPI_SLAVE_MOSI_PORT PORTB_ID
#define SPI_SLAVE_MOSI_PIN PIN5_ID

#define SPI_SLAVE_MISO_PORT PORTB_ID
#define SPI_SLAVE_MISO_PIN PIN6_ID

#define SPI_SLAVE_SS_PORT PORTB_ID
#define SPI_SLAVE_SS_PIN PIN4_ID

#define SPI_DEFAULT_BYTE 0xFF

/* #define FALLING_EDGE 	/*	To change clock phase to RAISING comment this out.	*/
#ifndef FALLING_EDGE
#define RAISING_EDGE
#endif



/*******************************************************************************
 *                      Functions Prototypes                                   *
 *******************************************************************************/

void SPI_initMaster(void);


void SPI_initSlave(void);

uint8  SPI_sendReceiveByte(uint8 data);

void SPI_sendString(const uint8 *str);

void SPI_receiveString(uint8 *str);




#endif /* SPI_H_ */
