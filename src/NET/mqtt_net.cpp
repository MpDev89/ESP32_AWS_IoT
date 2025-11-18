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
 * @file mqtt_net.c
 * @brief mqtt_net function declaration 
 *
 * This implementation file provides function to set up mqtt_net connection.
 * 
 * @author Marconatale Parise
 * @date 15 November 2025
 *
 */
#include "NET/mqtt_net.h"
#include "NET/tls_certificate.h"

WiFiClientSecure net;
PubSubClient client(net);

// AWS IoT Core endpoint
const char* aws_endpoint = "xxxxxx-ats.iot.your_zone.amazonaws.com";
const int aws_port = 8883;

void mqtt_setup_AWS() {
  net.setCACert(AWS_CA);
  net.setCertificate(AWS_CERT);
  net.setPrivateKey(AWS_PRIVATE);
  client.setServer(aws_endpoint, aws_port);

}

void mqtt_reconnect() {
  while (!client.connected()) {
    DEBUG_PRINT("Connecting to AWS IoT... ");

    if (client.connect("ESP32Client")) {  
      DEBUG_PRINT("connected!");

      client.subscribe("esp32/sub");
    } 
    else {
      DEBUG_PRINT("failed: %d try again in 3 seconds\n", client.state());
      //delay(3000);
    }
  }
}

boolean mqtt_get_client_connected() {
  return client.connected();
}

void mqtt_loop(){
  client.loop();  
}

void mqtt_publish(const char* topic, float temperature, boolean alarm_status){
  StaticJsonDocument<200> doc;
  char jsonBuffer[256];

  doc["temperature"] = temperature;
  doc["alarm"] = alarm_status;
  doc["device"] = "ESP32";
  
  serializeJson(doc, jsonBuffer);
  DEBUG_PRINT("JSON data %s\n", jsonBuffer);
  client.publish(topic, jsonBuffer);
}