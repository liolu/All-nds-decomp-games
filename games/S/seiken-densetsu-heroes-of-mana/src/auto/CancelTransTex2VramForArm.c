/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 CancelTransTex2VramSubForArm(s32 *, s32);

void CancelTransTex2VramForArm(s32 flyingWeapon) {
    CancelTransTex2VramSubForArm(&gBattle->texTransfers, flyingWeapon);
}
