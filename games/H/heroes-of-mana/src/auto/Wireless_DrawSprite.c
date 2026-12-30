#include "m2c.h"

void Wireless_DrawSpriteAtTime();                         /* extern */

void Wireless_DrawSprite(s32 a0, s32 a1, s32 a2, s32 a3) {
    Wireless_DrawSpriteAtTime(a0, a1, a2, a3, *(volatile s32 *) 0x027FFC3C);
}
