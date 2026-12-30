#include "m2c.h"

s32 Wifi_CopyMainOam(s32, s32);
s32 Wifi_ClearOamBuffer();
s32 Wifi_DrawFooterNumber();

void Wifi_DrawNoButtonBoxScreen(void) {
    Wifi_ClearOamBuffer();
    Wifi_DrawFooterNumber();
    Wifi_CopyMainOam(0, 0x400);
}
