/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 deleteComObjByComno(s32 *, s32);

void DeleteYesNoIcon(void) {
    deleteComObjByComno(&gBattle->icons, 0xFFA9);
    deleteComObjByComno(&gBattle->icons, 0xFFAA);
}
