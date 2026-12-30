/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern void MIi_CpuCopy16(void *, void *, s32);

void StockCameraPositon(void) {
    gBattle->savedCameraUnit = (s32) gBattle->cameraUnit;
    gBattle->savedYaw        = gBattle->cameraYaw;
    gBattle->savedPitch      = gBattle->cameraPitch;
    gBattle->savedDistance   = gBattle->cameraDistance;
    MIi_CpuCopy16(gBattle->cameraTargetX_arr, gBattle->savedCameraPos, 12);
    gBattle->savedCameraLocked = gBattle->cameraLocked;
}
