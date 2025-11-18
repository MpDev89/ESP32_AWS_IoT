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
 * @file wifi.c
 * @brief wifi function declaration 
 *
 * This implementation file provides function to set up wifi connection.
 * 
 * @author Marconatale Parise
 * @date 15 November 2025
 *
 */
#include "NET/wifi_net.h"

const char* ssid = "your_SSID";
const char* password = "your_PASSWORD";

void setup_wifi() {
  DEBUG_PRINT("Connecting to... %s\n", ssid);

  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
  }

  DEBUG_PRINT("WiFi connected\n");
}