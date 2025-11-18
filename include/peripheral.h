/******************************************************************************
 *
 * Copyright (c) 2025 Marconatale Parise. All rights reserved.
 *
 * This file is part of proprietary software. Unauthorized copying, distribution,
 * or modification of this file, via any medium, is strictly prohibited without
 * prior written permission from the copyright holder.
 *
 *****************************************************************************/
/**
 * @file peripheral.h
 * @brief this file contain the functions prototype to link the peripher to functionalities
 *
 * The following functions will be implemented:
 * - peripheral_init() to initialize the peripherals
 * - turn_led() to control the LED state
 * - get_temperature() to read the temperature from the BMP280 sensor
 * - read_solar_radiation() to read the solar radiation status
 * - read_humidity() to read the humidity pertentage from the analog sensor
 * 
 * @author Marconatale Parise
 * @date 09 June 2025
 *
 */

#ifndef __PERIPHERAL_H__
#define __PERIPHERAL_H__

#include "common.h"
#include <Wire.h>
#include "NET/mqtt_net.h"
#include "NET/wifi_net.h"

// defined the pins for peripherals
#define DIODE_LED_1_pin 4
#define TEMP_1_pin 32

// defined the channels for peripherals
#define DIODE_LED_1_ch  0
#define TEMP_1_ch  0

/**
 * @brief Initialize peripherals
 *
 * Initialize peripherals to asserve the functionalities of the system. 
 *
 * NO parameters are required for this function.
 *
 * @return void
 */
void peripheral_init();

/**
 * @brief Turn LED on or off
 *
 * Set the state of the LED for a specific digital channel.
 *
 * @param channel 8-bit value that indicate channel of digital array
 * @param value boolean value to set the LED state (true for ON, false for OFF)
 *
 * @return void
 */
void turn_led(uint8_t channel, bool value);

/**
 * @brief Get LED status
 * 
 * Get the current status of the LED for a specific digital channel.
 * 
 * @param channel 8-bit value that indicate channel of digital array
 * 
 * @return boolean value representing the LED status (true for ON, false for OFF)
 */ 
 boolean get_led_status(uint8_t channel);


/**
 * @brief Read temperature value
 *
 * Read the humidity percentage from the analog sensor for a specific analog channel.
 *
 * @param channel 8-bit value that indicate channel of analog array
 *
 * @return float temperature value
 */
float read_temperature(uint8_t channel);

#endif /* __PERIPHERAL_H__ */