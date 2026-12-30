#include "m2c.h"

void Wifi_DrawSpriteNumberEx(s32, s32, s32, s32, s32, s32, s32, s32, s32);

void Wifi_DrawSpriteNumber(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    Wifi_DrawSpriteNumberEx(a0, a1, a2, a3, a4, a5, a6, 0, 0);
}
