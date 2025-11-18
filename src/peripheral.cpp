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
 * @file peripheral.c
 * @brief peripheral function declaration linked to functionalities
 *
 * This implementation file provides function to set up the peripheral pins based on the functionalities required by the system.
 * 
 * @author Marconatale Parise
 * @date 09 June 2025
 *
 */
#include "HAL/digital_hal.h"
#include "peripheral.h"
#include "HAL/analog_hal.h"
#include "HAL/task_hal.h"

extern Dig_t digital_a[NUM_DIG_PERIP]; // array of digital peripherals
extern Analog_t analog_a[NUM_ANALOG_PERIP]; // array of digital peripherals

/***********************************************************
 Function Definitions
***********************************************************/
void peripheral_init() {
    // Initialize the digital array
    digital_init(digital_a, NUM_DIG_PERIP);
    analog_init(analog_a, NUM_ANALOG_PERIP);
   
    // Set up DIODE_LED pin
    digital_set_pin(digital_a, DIODE_LED_1_ch, DIODE_LED_1_pin, NUM_DIG_PERIP);
    digital_set_direction(digital_a, DIODE_LED_1_ch, true, NUM_DIG_PERIP); // Set as output

    // Set up HUMIDITY pin
    analog_set_pin(analog_a, TEMP_1_ch, TEMP_1_pin, NUM_ANALOG_PERIP); // Set pin for humidity sensor
    setup_wifi();
    mqtt_setup_AWS();
}

 boolean get_led_status(uint8_t channel) {
    return digital_get_value(digital_a, channel, NUM_DIG_PERIP);
 } 

 void turn_led(uint8_t channel, bool value) {
    digital_set_value(digital_a, channel, value, NUM_DIG_PERIP);
    DEBUG_PRINT("Led status is %u.\n", value); 
 }




float read_temperature(uint8_t channel){
   float temp_value = 0.0F;
   analog_read_data(analog_a,channel, NUM_ANALOG_PERIP); 
   uint16_t media = analog_get_media(analog_a, channel, NUM_ANALOG_PERIP); // Get the average value from the humidity sensor
   temp_value = -40.0f + (float)media * (120.0f - (-40.0f)) / 4095.0f; // Convert the average value to percentage

   DEBUG_PRINT("Temperature sensor value = %.2f deg\n", temp_value); 
   //analog_print(analog_a, channel); // Print status of the humidity sensor
   return temp_value; 
}


