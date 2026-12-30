#include "m2c.h"

s32 Wifi_FadeOut(s32, s32, s32);

void Wifi_FadeOutSlow(void) {
    Wifi_FadeOut(-0x10, 3, 1);
}
