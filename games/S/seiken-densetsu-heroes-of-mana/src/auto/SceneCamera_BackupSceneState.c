#include "game_state.h"
#include "m2c.h"
void SceneCamera_BackupSceneState(u32 *o) {
    BattleState *g = gBattle;
    o[1]           = g->cameraTargetX;
    o[2]           = g->cameraTargetY;
    o[3]           = g->cameraTargetZ;
    g              = gBattle;
    o[4]           = g->cameraDestX;
    o[5]           = g->cameraDestY;
    o[6]           = g->cameraDestZ;
    o[7]           = gBattle->cameraYaw;
    o[8]           = gBattle->yawTarget;
    o[9]           = gBattle->cameraPitch;
    o[10]          = gBattle->pitchTarget;
    o[11]          = *(u32 *) ((u8 *) gBattle + 0x1e8);
    o[12]          = gBattle->distanceTarget;
}
