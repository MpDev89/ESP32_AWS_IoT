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
 * @brief functions to manage scheduler
 *
 * This implementation file provides scheduler functions to manage tasks and their execution.
 * 
 * @author Marconatale Parise
 * @date 09 June 2025
 *
 */

#include "scheduler.h"
#include "peripheral.h"

extern Task_t task_a[NUM_TASKS];


void Task1(void *pvParameters) {
  const TickType_t interval = pdMS_TO_TICKS(TASK1_TIME); // 1s
  TickType_t xLastWakeTime = xTaskGetTickCount();
  while (true) {
    Serial.printf("[%lu ms]Task 1 peripherals completed on core %d\n", millis(), xPortGetCoreID()); 
    if (read_temperature(TEMP_1_ch) > 30.0f) {
      turn_led(DIODE_LED_1_ch, true); // Turn on the LED if alarm is active
    } else {
      turn_led(DIODE_LED_1_ch, false); // Turn off the LED if alarm is inactive
    }
    vTaskDelayUntil(&xLastWakeTime, interval);
  }
}

void Task2(void *pvParameters) {
  const TickType_t interval = pdMS_TO_TICKS(TASK2_TIME); // 5s
  TickType_t xLastWakeTime = xTaskGetTickCount();
  
  while (true) {
    Serial.printf("[%lu ms] Task 2 MQTT completed on core %d \n", millis(), xPortGetCoreID());
    if (!mqtt_get_client_connected()) {
      mqtt_reconnect();
    }
    mqtt_loop();

    mqtt_publish("esp32/data", read_temperature(TEMP_1_ch), get_led_status(DIODE_LED_1_ch));

    vTaskDelayUntil(&xLastWakeTime, interval);
  }
}

/***********************************************************
 Function Definitions
***********************************************************/
void scheduler_init() {
    // Initialize the digital array
    task_init(task_a, NUM_TASKS);
    // Set up tasks
    task_set_priority(task_a, TASK1_ch, TASK1_PRIO, NUM_TASKS); // Set priority for Task 1
    task_set_function(task_a, TASK1_ch, Task1, NUM_TASKS); // Set function for Task 1
    task_set_time(task_a, TASK1_ch, TASK1_TIME, NUM_TASKS); // Set time for Task 1
    task_set_priority(task_a, TASK2_ch, TASK2_PRIO, NUM_TASKS); // Set priority for Task 2
    task_set_function(task_a, TASK2_ch, Task2, NUM_TASKS); // Set function for Task 2
    task_set_time(task_a, TASK2_ch, TASK2_TIME, NUM_TASKS); // Set time for Task 2
    peripheral_init();


    xTaskCreatePinnedToCore(Task1, "Task 1", 4096, NULL, BaseType_t(get_task_priority(task_a, TASK1_ch, NUM_TASKS)) , NULL, 1); //Core 1
    xTaskCreatePinnedToCore(Task2, "Task 2", 4096, NULL, BaseType_t(get_task_priority(task_a, TASK2_ch, NUM_TASKS)) , NULL, 1); //Core 1
}



