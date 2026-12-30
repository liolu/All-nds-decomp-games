/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 DeleteNoAnimeObjOnlyOne();

void DeleteUnitStatusParam(void) {
    if (gBattle->hpNumber != 0) {
        DeleteNoAnimeObjOnlyOne();
        gBattle->hpNumber = 0;
    }
    if (gBattle->unitInfoNumber != 0) {
        DeleteNoAnimeObjOnlyOne();
        gBattle->unitInfoNumber = 0;
    }
}
