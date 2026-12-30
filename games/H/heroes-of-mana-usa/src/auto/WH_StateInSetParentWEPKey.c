/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WM_SetWEPKey(s32 *, s32, s32 *);
s32 WH_ChangeSysState(s32);
s32 WH_SetError();
extern M2C_UNK gWhWork;
extern M2C_UNK sWepKey;
extern M2C_UNK sParentParam;
extern s32 WH_StateOutSetParentWEPKey;

s32 WH_StateInSetParentWEPKey(void) {
    s32 accepted;

    WH_ChangeSysState(3);
    if (WM_SetWEPKey(&WH_StateOutSetParentWEPKey, M2C_FIELD(&gWhWork, s32(**)(s32 *, s32 *), 0x1C)(&sWepKey, &sParentParam),
                     &sWepKey) == 2) {
        accepted = 1;
    } else {
        WH_SetError();
        WH_ChangeSysState(9);
        accepted = 0;
    }
    return accepted;
}
