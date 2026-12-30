#include "hwregs.h"
#include "m2c.h"

void FreeBattle_DrawSpriteAtTime();

void FreeBattle_DrawSprite(s32 x, s32 y, s32 anim, s32 prio) {
    FreeBattle_DrawSpriteAtTime(x, y, anim, prio, *(volatile s32 *) HW_VBLANK_COUNT_BUF);
}
