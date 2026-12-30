/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WM_SetIndCallback(s32 *);
s32 WH_ChangeSysState(s32);
s32 WH_SetError();
extern s32 WH_IndicateHandler;

void WH_StateOutInitialize(s32 callback) {
    if (M2C_FIELD(callback, u16 *, 2) != 0) {
        WH_SetError();
        WH_ChangeSysState(0xA);
    } else if (WM_SetIndCallback(&WH_IndicateHandler) != 0) {
        WH_SetError();
        WH_ChangeSysState(0xA);
    } else {
        WH_ChangeSysState(1);
    }
}
