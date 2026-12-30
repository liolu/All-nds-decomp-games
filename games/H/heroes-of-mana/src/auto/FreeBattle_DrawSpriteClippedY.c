#include "m2c.h"

s32 FreeBattle_DrawSprite();

void FreeBattle_DrawSpriteClippedY(void *sprite, s32 posY) {
    if (posY <= 0x28) {
        return;
    }
    if (posY >= 0xC8) {
        return;
    }
    FreeBattle_DrawSprite();
}
