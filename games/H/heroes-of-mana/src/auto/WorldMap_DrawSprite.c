#include "m2c.h"

void WorldMap_DrawSpriteAnim(s32, s32, s32, s32, s32, s32, s32);

void WorldMap_DrawSprite(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    WorldMap_DrawSpriteAnim(arg0, arg1, arg2, arg3, 0, 0, 0);
}
