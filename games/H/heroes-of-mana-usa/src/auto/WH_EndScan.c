/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 WH_ChangeSysState(s32);

s32 WH_EndScan(void) {
    s32 accepted;

    if (gWhWork.state != 2) {
        accepted = 0;
    } else {
        gWhWork.autoConnect = 0;
        WH_ChangeSysState(3);
        accepted = 1;
    }
    return accepted;
}
