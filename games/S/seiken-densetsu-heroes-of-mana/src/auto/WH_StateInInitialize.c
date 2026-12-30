/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WM_Initialize(s32 *, s32 *, s32);
s32 WH_ChangeSysState(s32);
s32 WH_SetError();
extern M2C_UNK sWmWorkBuffer;
extern s32 WH_StateOutInitialize;

s32 WH_StateInInitialize(void) {
    s32 accepted;

    WH_ChangeSysState(3);
    if (WM_Initialize(&sWmWorkBuffer, &WH_StateOutInitialize, 1) == 2) {
        accepted = 1;
    } else {
        WH_SetError();
        WH_ChangeSysState(0xA);
        accepted = 0;
    }
    return accepted;
}
