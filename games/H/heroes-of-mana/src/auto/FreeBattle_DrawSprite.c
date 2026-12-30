#include "m2c.h"

void FreeBattle_DrawSpriteAtTime();                         /* extern */

void FreeBattle_DrawSprite(s32 a0, s32 a1, s32 a2, s32 a3) {
    FreeBattle_DrawSpriteAtTime(a0, a1, a2, a3, *(volatile s32 *) 0x027FFC3C);
}
