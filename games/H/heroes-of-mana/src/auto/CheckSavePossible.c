/* compiler: 1.2/sp3 -profile */
#include "game_state.h"
#include "m2c.h"

s32 CheckSavePossible(void) {
    s32 canSave;

    if (gBattle->isFreeBattle == 0) {
        canSave = 1;
    } else {
        canSave = 0;
    }
    return canSave;
}
