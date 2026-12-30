#include "m2c.h"
void WorldMap_DrawSpriteAnim(s32, s32, s32, s32, s32, s32, s32);
void WorldMap_DrawAffineSprite(s32 x, s32 y, s32 anim, s32 prio, s32 mtx, s32 affine) {
    WorldMap_DrawSpriteAnim(x, y, anim, prio, mtx, affine, 0);
}
