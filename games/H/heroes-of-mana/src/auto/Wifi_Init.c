#include "m2c.h"

s32 Wifi_InitState();
s32 Wifi_AllocBuffers();
s32 Wifi_ClearVideo();
s32 Wifi_InitVideo();
s32 Wifi_LoadGraphics();
s32 Wifi_InitRandom();

void Wifi_Init(void) {
    Wifi_ClearVideo();
    Wifi_InitVideo();
    if (Wifi_AllocBuffers() != 1) {
        return;
    }
    Wifi_InitRandom();
    Wifi_InitState();
    Wifi_LoadGraphics();
}
