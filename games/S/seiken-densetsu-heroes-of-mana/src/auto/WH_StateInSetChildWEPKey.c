/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WM_SetWEPKey(s32 *, s32, s32 *);
s32 WH_ChangeSysState(s32);
s32 WH_SetError();
extern M2C_UNK gWhWork;
extern M2C_UNK sWepKey;
extern M2C_UNK sBssDesc;
extern s32 WH_StateOutSetChildWEPKey;

s32 WH_StateInSetChildWEPKey(void) {
    s32 accepted;

    WH_ChangeSysState(3);
    if (WM_SetWEPKey(&WH_StateOutSetChildWEPKey, M2C_FIELD(&gWhWork, s32(**)(s32 *, s32 *), 0x24)(&sWepKey, &sBssDesc),
                     &sWepKey) == 2) {
        accepted = 1;
    } else {
        WH_SetError();
        WH_ChangeSysState(9);
        accepted = 0;
    }
    return accepted;
}
