/* compiler: 1.2/sp2p3 -profile */
#include "game_state.h"
#include "m2c.h"

void SetGameTimeMax(s32 timeLimit2) {
    gBattle->timeLimit     = timeLimit2;
    gBattle->gameTimeCount = 0;
}
