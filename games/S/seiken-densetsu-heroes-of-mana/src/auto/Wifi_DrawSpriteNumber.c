#include "m2c.h"

void Wifi_DrawSpriteNumberEx(s32, s32, s32, s32, s32, s32, s32, s32, s32);

void Wifi_DrawSpriteNumber(s32 val, s32 x, s32 y, s32 numDigits, s32 blankZeros, s32 prio, s32 digitAnim) {
    Wifi_DrawSpriteNumberEx(val, x, y, numDigits, blankZeros, prio, digitAnim, 0, 0);
}
