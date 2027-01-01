#ifndef LSM6DSOX_H
#define LSM6DSOX_H

#include <stdint.h>
#include "stm32f4xx.h"

uint8_t LSM6DSOX_ReadReg(SPI_TypeDef *spi, TIM_TypeDef *tim, GPIO_TypeDef *cs_port, uint8_t cs_pin, uint8_t reg, uint8_t *data);
uint8_t LSM6DSOX_WriteReg(SPI_TypeDef *spi, TIM_TypeDef *tim, GPIO_TypeDef *cs_port, uint8_t cs_pin, uint8_t reg, uint8_t data);
uint8_t LSM6DSOX_ReadXYZ(SPI_TypeDef *spi, TIM_TypeDef *tim, GPIO_TypeDef *cs_port, uint8_t cs_pin, int16_t *x, int16_t *y, int16_t *z);

#endif