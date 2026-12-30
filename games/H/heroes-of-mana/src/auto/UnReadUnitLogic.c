/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 Sys_UnloadOverlayByIndex(s32);

void UnReadUnitLogic(void) {
    if (gBattle->unitLogicLoaded != 0) {
        if (gBattle->isFreeBattle != 0) {
            Sys_UnloadOverlayByIndex(5);
        } else {
            Sys_UnloadOverlayByIndex(4);
        }
    }
    gBattle->unitLogicLoaded = 0;
}
