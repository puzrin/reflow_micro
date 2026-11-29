#include <pd/pd.h>

#include "i2c_io.hpp"

//
// Trivial proxy to reuse I2c from USB PD driver. Can be done better, but
// keep things simple for now.
//
// Call i2c_init() before using the shared bus.
//

extern pd::ext_tcpc::HalEspIdf usb_pd_hal;

void i2c_init() {
    usb_pd_hal.init_i2c();
}

bool i2c_read_block(uint8_t i2c_addr, uint8_t reg, uint8_t *data, uint32_t size) {
    // Implementation for reading a block of data over I2C
    return usb_pd_hal.read_block(i2c_addr, reg, data, size);
}

bool i2c_write_block(uint8_t i2c_addr, uint8_t reg, const uint8_t *data, uint32_t size) {
    // Implementation for writing a block of data over I2C
    return usb_pd_hal.write_block(i2c_addr, reg, data, size);
}
