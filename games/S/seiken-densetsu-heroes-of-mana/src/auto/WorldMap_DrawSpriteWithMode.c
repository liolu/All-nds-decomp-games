#include "m2c.h"

void WorldMap_DrawSpriteAnim(s32, s32, s32, s32, s32, s32, s32);

void WorldMap_DrawSpriteWithMode(s32 x, s32 y, s32 anim, s32 prio, s32 mode) {
    WorldMap_DrawSpriteAnim(x, y, anim, prio, 0, 0, mode);
}
