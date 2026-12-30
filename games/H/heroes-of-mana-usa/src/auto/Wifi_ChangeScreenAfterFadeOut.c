#include "m2c.h"

s32 Wifi_ChangeScreen(s32, s32, s32);

void Wifi_ChangeScreenAfterFadeOut(s32 newMode, s32 midMode) {
    Wifi_ChangeScreen(newMode, midMode, 1);
}
