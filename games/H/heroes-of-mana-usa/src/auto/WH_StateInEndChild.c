/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WM_Disconnect(s32 *, s32);
s32 WH_ChangeSysState(s32);
s32 WH_SetError();
s32 WH_Reset();
extern s32 WH_StateOutEndChild;

s32 WH_StateInEndChild(void) {
    s32 accepted;

    WH_ChangeSysState(3);
    if (WM_Disconnect(&WH_StateOutEndChild, 0) == 2) {
        accepted = 1;
    } else {
        WH_SetError();
        WH_Reset();
        accepted = 0;
    }
    return accepted;
}
