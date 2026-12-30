#include "m2c.h"

s32 Wifi_DrawSpriteNumber(s32, s32, s32, s32, s32, s32, s32);
s32 Wifi_DrawSprite(s32, s32, s32, s32);

void Wifi_DrawTimeHms(s32 x, s32 y, s32 hours, s32 minutes, s32 seconds, s32 digitBase, s32 flags) {
    s32 dashAnim;

    if ((hours == 0) && (minutes == 0) && (seconds == 0)) {
        if (digitBase == 0xF) {
            dashAnim = 0x9C;
        } else {
            dashAnim = 0x9D;
        }
        Wifi_DrawSprite(x, y, dashAnim, flags);
        Wifi_DrawSprite(x + 8, y, dashAnim, flags);
        Wifi_DrawSprite(x + 0x10, y, digitBase + 0xA, flags);
        Wifi_DrawSprite(x + 0x16, y, dashAnim, flags);
        Wifi_DrawSprite(x + 0x1E, y, dashAnim, flags);
        Wifi_DrawSprite(x + 0x26, y, digitBase + 0xA, flags);
        Wifi_DrawSprite(x + 0x2C, y, dashAnim, flags);
        Wifi_DrawSprite(x + 0x34, y, dashAnim, flags);
        return;
    }
    Wifi_DrawSpriteNumber(hours, x, y, 2, 0, flags, digitBase);
    Wifi_DrawSprite(x + 0x10, y, digitBase + 0xA, flags);
    Wifi_DrawSpriteNumber(minutes, x + 0x16, y, 2, 0, flags, digitBase);
    Wifi_DrawSprite(x + 0x26, y, digitBase + 0xA, flags);
    Wifi_DrawSpriteNumber(seconds, x + 0x2C, y, 2, 0, flags, digitBase);
}
