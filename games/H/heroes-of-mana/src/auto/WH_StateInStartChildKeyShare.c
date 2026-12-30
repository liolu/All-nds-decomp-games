/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 WM_StartKeySharing(s32 *, s32);
s32 WH_ChangeSysState(s32);
s32 WH_SetError();
extern M2C_UNK sKeySet;

s32 WH_StateInStartChildKeyShare(void) {
    s32 accepted;

    if (gWhWork.state == 6) {
        accepted = 1;
    } else if (gWhWork.state != 4) {
        accepted = 0;
    } else {
        WH_ChangeSysState(6);
        if (WM_StartKeySharing(&sKeySet, 0xD) == 0) {
            accepted = 1;
        } else {
            WH_SetError();
            accepted = 0;
        }
    }
    return accepted;
}
