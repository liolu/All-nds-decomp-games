/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WH_ChangeSysState(s32);

void WH_StateOutEnd(s32 callback) {
    if (M2C_FIELD(callback, u16 *, 2) != 0) {
        WH_ChangeSysState(0xA);
    } else {
        WH_ChangeSysState(0);
    }
}
