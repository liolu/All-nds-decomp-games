/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 CheckMoveLookPos(void) {
    BattleState *battle = gBattle;

    if (battle->yawFrames != 0 || battle->pitchFrames != 0 || battle->distanceFrames != 0) {
        return 0;
    }
    return battle->cameraMoveFrames == 0;
}
