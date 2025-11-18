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
 * @file wifi_net.h
 * @brief this file contain wifi credentials and functions
 *
 * @author Marconatale Parise
 * @date 16 November 2025
 *
 */
#ifndef __WIFI_NET_H__
#define __WIFI_NET_H__

#include "common.h"
#include <WiFi.h>


/**
 * @brief setup wifi connection
 *
 * Initialize wifi connection to the specified SSID with the given password.
 *
 * NO parameters are required for this function.
 *
 * @return void
 */
void setup_wifi();

#endif // __WIFI_NET_H__