/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WM_Reset(s32 *);
s32 WH_ChangeSysState(s32);
s32 WH_SetError();
extern s32 WH_StateOutReset;

s32 WH_StateInReset(void) {
    s32 accepted;

    WH_ChangeSysState(3);
    if (WM_Reset(&WH_StateOutReset) == 2) {
        accepted = 1;
    } else {
        WH_SetError();
        accepted = 0;
    }
    return accepted;
}
