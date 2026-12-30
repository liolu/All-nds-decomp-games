/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WM_EndMP(s32 *);
s32 WH_ChangeSysState(s32);
s32 WH_SetError();
extern s32 WH_StateOutEndParentMP;

s32 WH_StateInEndParentMP(void) {
    s32 accepted;

    WH_ChangeSysState(3);
    if (WM_EndMP(&WH_StateOutEndParentMP) == 2) {
        accepted = 1;
    } else {
        WH_SetError();
        accepted = 0;
    }
    return accepted;
}
