#include "m2c.h"

void WorldMap_DrawSpriteAnim(s32, s32, s32, s32, s32, s32, s32);

void WorldMap_DrawSprite(s32 x, s32 y, s32 animNo, s32 priority) {
    WorldMap_DrawSpriteAnim(x, y, animNo, priority, 0, 0, 0);
}
