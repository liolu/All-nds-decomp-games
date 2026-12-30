#include "m2c.h"

s32 Wifi_CopyMainOam(s32, s32);
s32 Wifi_ClearOamBuffer();

void Wifi_DrawFatalErrorScreen(void) {
    Wifi_ClearOamBuffer();
    Wifi_CopyMainOam(0, 0x400);
}
