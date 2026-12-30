#include "m2c.h"

M2C_UNK FreeBattle_DrawSprite();                      /* extern */

void FreeBattle_DrawSpriteClippedY(void *arg0, s32 arg1) {
    if (arg1 <= 0x28) {
        return;
    }
    if (arg1 >= 0xC8) {
        return;
    }
    FreeBattle_DrawSprite();
}
