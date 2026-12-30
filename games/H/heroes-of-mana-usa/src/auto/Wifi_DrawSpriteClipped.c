#include "m2c.h"

void Wifi_DrawSpriteAtTime(s32, s32, s32, s32, s32, s32);

void Wifi_DrawSpriteClipped(s32 a0, s32 a1, s32 a2, s32 a3) {
    Wifi_DrawSpriteAtTime(a0, a1, a2, a3, *(s32 *) 0x027FFC3C, 1);
}
