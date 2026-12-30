#include "hwregs.h"
#include "m2c.h"

void Wifi_DrawSpriteAtTime(s32, s32, s32, s32, s32, s32);

void Wifi_DrawSpriteClipped(s32 x, s32 y, s32 anim, s32 prio) {
    Wifi_DrawSpriteAtTime(x, y, anim, prio, *(s32 *) HW_VBLANK_COUNT_BUF, 1);
}
