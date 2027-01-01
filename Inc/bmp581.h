#ifndef BMP581_H
#define BMP581_H

#include <stdint.h>
#include "stm32f4xx.h"

uint8_t BMP581_ReadReg(SPI_TypeDef *spi, TIM_TypeDef *tim, GPIO_TypeDef *cs_port, uint8_t cs_pin, uint8_t reg, uint8_t *data);
uint8_t BMP581_WriteReg(SPI_TypeDef *spi, TIM_TypeDef *tim, GPIO_TypeDef *cs_port, uint8_t cs_pin, uint8_t reg, uint8_t data);

#endif