/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 WH_ChangeSysState(s32);
s32 WH_SetError();
s32 WH_StateInEndChild();
s32 WH_Finalize();

void WH_StateOutEndChildMP(s32 callback) {
    if (M2C_FIELD(callback, u16 *, 2) != 0) {
        WH_SetError();
        WH_Finalize();
    } else if (WH_StateInEndChild() == 0) {
        WH_ChangeSysState(9);
    }
}
