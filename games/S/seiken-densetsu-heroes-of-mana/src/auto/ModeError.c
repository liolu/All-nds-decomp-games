/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 WH_GetLastError();

void ModeError(void) {
    gBattle->linkError = 1;
    WH_GetLastError();
}
