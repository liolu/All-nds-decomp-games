/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WH_ChangeSysState(s32);
s32 WH_SetError();

void WH_StateOutEndParent(s32 callback) {
    if (M2C_FIELD(callback, u16 *, 2) != 0) {
        WH_SetError();
    } else {
        WH_ChangeSysState(1);
    }
}
