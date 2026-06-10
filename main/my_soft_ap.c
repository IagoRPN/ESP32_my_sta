#include <stdio.h>
#include <connect.h>
#include "nvs_flash.h"
#include "esp_log.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"

#define TAG_WIFI "WIFI"

void wifi_connect_task(void* args){
    esp_err_t err = wifi_connect_sta("GL ONE", "#Letacla!@2024", 10000);
    if (err){
        ESP_LOGE(TAG_WIFI, "Failed to connect to WiFi: %s", esp_err_to_name(err));
        vTaskDelete(NULL);
    }
    printf("Waiting...\n");
    vTaskDelay(pdMS_TO_TICKS(5000));
    
    vTaskDelete(NULL);
}

void app_main(void)
{
    ESP_ERROR_CHECK(nvs_flash_init());
    wifi_init();
    xTaskCreate(wifi_connect_task, "wifi_connect_task", 1024*5, NULL, 5, NULL);
}
