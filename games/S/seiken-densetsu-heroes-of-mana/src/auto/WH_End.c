/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 WM_End(s32 *);
s32 OS_Terminate();
s32 WH_ChangeSysState(s32);
extern s32 WH_StateOutEnd;

s32 WH_End(void) {
    s32 accepted;

    if (gWhWork.state != 1) {
        OS_Terminate();
    }
    WH_ChangeSysState(3);
    if (WM_End(&WH_StateOutEnd) == 2) {
        accepted = 1;
    } else {
        WH_ChangeSysState(9);
        accepted = 0;
    }
    return accepted;
}
