/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WM_SetParentParameter(s32 *, s32 *);
s32 WH_ChangeSysState(s32);
s32 WH_SetError();
extern M2C_UNK sParentParam;
extern s32 WH_StateOutSetParentParam;

s32 WH_StateInSetParentParam(void) {
    s32 accepted;

    WH_ChangeSysState(3);
    if (WM_SetParentParameter(&WH_StateOutSetParentParam, &sParentParam) == 2) {
        accepted = 1;
    } else {
        WH_SetError();
        WH_ChangeSysState(9);
        accepted = 0;
    }
    return accepted;
}
