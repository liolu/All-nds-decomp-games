/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 DeleteNoAnimeObjOnlyOne();

void DeleteTimerOnScreen(void) {
    if (gBattle->timerNumber != 0) {
        DeleteNoAnimeObjOnlyOne();
        gBattle->timerNumber = 0;
    }
}
