/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 CancelTransTex2VramSubArm(s32 *, s32);

void CancelTransTex2VramArm(s32 projectile) {
    CancelTransTex2VramSubArm(&gBattle->texTransfers, projectile);
}
