/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 WH_ChangeSysState(s32);
s32 WH_SetError();
s32 WH_StateInSetParentWEPKey();
s32 WH_StateInStartParent();

void WH_StateOutSetParentParam(s32 callback) {
    if (M2C_FIELD(callback, u16 *, 2) != 0) {
        WH_SetError();
        WH_ChangeSysState(9);
    } else if (gWhWork.parentWepKeyGenerator != 0) {
        if (WH_StateInSetParentWEPKey() == 0) {
            WH_ChangeSysState(9);
        }
    } else if (WH_StateInStartParent() == 0) {
        WH_ChangeSysState(9);
    }
}
