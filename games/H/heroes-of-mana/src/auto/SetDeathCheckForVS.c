/* compiler: 1.2/sp2p3 -profile */
#include "game_state.h"
#include "m2c.h"

extern DeathCheckData sDeathCheckFuncs;

void SetDeathCheckForVS(s32 param) {
    sDeathCheckFuncs.vsCheckFunc = param;
    gBattle->deathCheckNo        = 2;
}
