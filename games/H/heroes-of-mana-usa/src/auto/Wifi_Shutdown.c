#include "m2c.h"

s32 Wifi_FreeBuffers();
s32 Wifi_ClearVideo();

void Wifi_Shutdown(void) {
    Wifi_FreeBuffers();
    Wifi_ClearVideo();
}
