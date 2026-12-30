/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void WH_SetUserGameInfo(void *userGameInfo2, void *length) {
    s32 len;

    len                        = length;
    gWhWork.userGameInfo       = userGameInfo2;
    gWhWork.userGameInfoLength = (s16) len;
}
