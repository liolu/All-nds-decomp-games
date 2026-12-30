/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void CameraPosToObj(int);

void SetCameraObject(int a, int b) {
    BattleState *g = gBattle;
    if (g->cam) {
        g->cam                    = 0;
        gBattle->cameraMoveFrames = 0;
    } else {
        g->cameraUnit             = a;
        gBattle->cameraMoveFrames = b;
        if (gBattle->cameraMoveFrames < 2) {
            CameraPosToObj(a);
            gBattle->cameraMoveFrames = 1;
        }
    }
}
