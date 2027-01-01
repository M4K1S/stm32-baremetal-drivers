#include "lsm6dsox.h"
#include "gpio.h"
#include "spi.h"

uint8_t LSM6DSOX_ReadReg(SPI_TypeDef *spi, TIM_TypeDef *tim, GPIO_TypeDef *cs_port, uint8_t cs_pin, uint8_t reg, uint8_t *data) {
    uint8_t junk = 0;
    uint8_t ok = 1;
    GPIO_Set(cs_port, cs_pin, 0);
    // transfer reg (1 << 7) -> read mode
    if (!SPI_TransferByte(spi, tim, (reg | (1 << 7)), &junk)) ok = 0;
    // send 0x00 (dummy byte, bc have to send something to clokc the reply in) and save byte in data
    if (!SPI_TransferByte(spi, tim, 0x00, data)) ok = 0;
    GPIO_Set(cs_port, cs_pin, 1);
    return ok;
}

uint8_t LSM6DSOX_WriteReg(SPI_TypeDef *spi, TIM_TypeDef *tim, GPIO_TypeDef *cs_port, uint8_t cs_pin, uint8_t reg, uint8_t data) {
    uint8_t junk = 0;
    uint8_t ok = 1;
    GPIO_Set(cs_port, cs_pin, 0);
    // transfer reg -> write mode (starts w/ 0)
    if (!SPI_TransferByte(spi, tim, reg, &junk)) ok = 0;
    // send data and save junk into a var
    if (!SPI_TransferByte(spi, tim, data, &junk)) ok = 0;
    GPIO_Set(cs_port, cs_pin, 1);
    return ok;
}

