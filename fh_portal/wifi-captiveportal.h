#ifndef WIFI_CAPTIVEPORTAL_H
#define WIFI_CAPTIVEPORTAL_H

#include "esp_http_server.h"

class HttpGetHandler {
  public:
    virtual esp_err_t getHandler(httpd_req_t *req) = 0;
  };

// sta_ssid: the configured network that couldn't be reached, if any. When given, the
// portal periodically scans for it while no client is using the soft-AP, and
// restarts the device once it is visible again.
void start_captive_portal(HttpGetHandler *handler, const char *ssid, const char *sta_ssid = nullptr);
void start_web_server(HttpGetHandler *_handler);
void stop_web_server(void);
void stop_captive_portal(void);

const char* get_portal_redirect_url(void);
bool is_captive_portal_active(void);

#endif