#ifndef __CONNECT_H__
    #define __CONNECT_H__

    #include "esp_err.h"

    void wifi_init(void);
    esp_err_t wifi_connect_sta(const char* ssid, const char* pwd, int timeout_ms);
    void wifi_disconnect(void);


#endif