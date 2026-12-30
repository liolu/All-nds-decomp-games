#include "hwregs.h"
#include "m2c.h"

void Memo_DrawAnimSpriteAt();

void Memo_DrawAnimSprite(s32 x, s32 y, s32 anim, s32 prio) {
    Memo_DrawAnimSpriteAt(x, y, anim, prio, *(volatile s32 *) HW_VBLANK_COUNT_BUF);
}
