/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern void CameraPosToObj(CameraUnit *);
void CameraFlowAfterObject(void) {
    BattleState *g = gBattle;
    CameraUnit *o  = g->cameraUnit;
    if (o != 0 && o->active) {
        if (g->cameraTargetX == o->posX && g->cameraTargetZ == o->posZ && g->cameraTargetY == o->posY + o->height + 0x2800) {
            return;
        }
        CameraPosToObj(o);
        if (gBattle->cameraMoveFrames == 0) {
            gBattle->cameraMoveFrames = 1;
        }
    }
}
