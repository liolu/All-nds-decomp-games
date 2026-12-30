#include "m2c.h"
void WorldMap_DrawSpriteAnim(s32, s32, s32, s32, s32, s32, s32);
void WorldMap_DrawAffineSprite(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    WorldMap_DrawSpriteAnim(a0, a1, a2, a3, a4, a5, 0);
}
