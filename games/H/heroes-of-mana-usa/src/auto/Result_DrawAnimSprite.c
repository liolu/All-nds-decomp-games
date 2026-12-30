#include "hwregs.h"
#include "m2c.h"

void Result_DrawAnimSpriteAt();

void Result_DrawAnimSprite(s32 x, s32 y, s32 anim, s32 prio) {
    Result_DrawAnimSpriteAt(x, y, anim, prio, *(volatile s32 *) HW_VBLANK_COUNT_BUF);
}
