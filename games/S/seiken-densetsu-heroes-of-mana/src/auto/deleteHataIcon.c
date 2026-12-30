/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 deleteComObjByComno(s32 *, s32);

void deleteHataIcon(void) {
    deleteComObjByComno(&gBattle->icons, 0xFFA2);
    gBattle->flagIcon = NULL;
    if (gBattle->touchMode == 1) {
        gBattle->touchMode = 0;
    }
}
