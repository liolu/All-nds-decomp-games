/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 WM_EndKeySharing(s32 *);
s32 WH_ChangeSysState(s32);
s32 WH_SetError();
s32 WH_StateInEndChildMP();
extern M2C_UNK sKeySet;

s32 WH_StateInEndChildKeyShare(void) {
    s32 accepted;

    if (gWhWork.state != 6) {
        accepted = 0;
    } else {
        WH_ChangeSysState(3);
        if (WM_EndKeySharing(&sKeySet) != 0) {
            WH_SetError();
            accepted = 0;
        } else if (WH_StateInEndChildMP() == 0) {
            accepted = 0;
        } else {
            accepted = 1;
        }
    }
    return accepted;
}
