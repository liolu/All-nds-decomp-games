/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void CameraMoveAndWait(s32, s32, s32, s32, s32, s32, s32);

void RestoreCameraPositon(s32 a) {
    BattleState *g  = gBattle;
    g->cameraLocked = g->savedCameraLocked;
    CameraMoveAndWait(a, 0x200, 0, 0, 0, 0, 0);
}
