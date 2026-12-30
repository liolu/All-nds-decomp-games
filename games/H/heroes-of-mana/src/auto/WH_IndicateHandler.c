/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 OS_Terminate();
s32 WH_ChangeSysState(s32);

void WH_IndicateHandler(s32 callback) {
    if (M2C_FIELD(callback, u16 *, 2) == 8) {
        WH_ChangeSysState(9);
        OS_Terminate();
    }
}
