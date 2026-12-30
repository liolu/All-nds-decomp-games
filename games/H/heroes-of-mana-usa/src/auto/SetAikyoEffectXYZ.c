/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetHighPlace(s32, s32);

void SetAikyoEffectXYZ(EffectRequest *effect, s32 x, s32 y, s32 z) {
    s32 posY;
    s32 ret;

    effect->hasPosition = 1;
    effect->x           = (s16) (((x - 0x7D0) << 5) / 100);
    effect->z           = (s16) (((z - 0x7D0) << 5) / 100);
    if (y == 0x7FFF) {
        ret       = GetHighPlace(x / 100, z / 100);
        posY      = ((0x28 << *(s32 *) gBattle->terrainModel) * ret) << 5;
        effect->y = (s16) ((s32) (posY + ((u32) (posY >> 0xD) >> 0x12)) >> 0xE);
    } else {
        effect->y = (s16) ((y << 5) / 100);
    }
}
