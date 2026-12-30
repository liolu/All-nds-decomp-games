/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WM_StartKeySharing(s32 *, s32);
s32 WH_ChangeSysState(s32);
s32 WH_SetError();
extern M2C_UNK sKeySet;

s32 WH_StateInStartParentKeyShare(void) {
    s32 accepted;

    WH_ChangeSysState(6);
    if (WM_StartKeySharing(&sKeySet, 0xD) == 0) {
        accepted = 1;
    } else {
        WH_SetError();
        accepted = 0;
    }
    return accepted;
}
