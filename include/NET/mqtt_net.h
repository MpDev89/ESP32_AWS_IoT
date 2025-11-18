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
 * @file mqtt_net.h
 * @brief this file contain mqtt function declarations
 *
 * @author Marconatale Parise
 * @date 16 November 2025
 *
 */
#ifndef __MQTT_NET_H__
#define __MQTT_NET_H__

#include "common.h"
#include <WiFi.h>
#include <WiFiClientSecure.h>
#include <PubSubClient.h>
#include <ArduinoJson.h>


/**
 * @brief setup aws iot connection
 *
 * Initialize aws iot connection to the specified endpoint with the given port.
 *
 * NO parameters are required for this function.
 *
 * @return void
 */
void mqtt_setup_AWS();

/**
 * @brief reconnect to aws iot
 *
 * Reconnect to aws iot if the connection is lost.
 *
 * NO parameters are required for this function.
 *
 * @return void
 */
void mqtt_reconnect();

/**
 * @brief get client connection status
 *
 * This function checks if the mqtt_net client is connected to the aws iot.
 *
 * NO parameters are required for this function.
 *
 * @return boolean - true if connected, false otherwise
 */
boolean mqtt_get_client_connected();

/**
 * @brief mqtt loop
 *
 * This function handles the mqtt_net client loop.
 *
 * NO parameters are required for this function.
 *
 * @return void
 */
void mqtt_loop();

/**
 * @brief publish mqtt message
 *
 * This function publishes a mqtt message to the specified topic with temperature and alarm status.
 * 
 * @param topic const char pointer to the topic string
 * @param temperature float value representing the temperature
 * @param alarm_status boolean value representing the alarm status
 * 
 * @return void
 */
void mqtt_publish(const char* topic, float temperature, boolean alarm_status);

#endif // __MQTT_NET_H__
