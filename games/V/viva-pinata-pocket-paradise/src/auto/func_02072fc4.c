/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02072fc4(void *arg0) {
    s32 temp_r2;
    s32 var_r1;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_r2 == -1) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        var_r1 = 0x06000000;
    } else {
        var_r1 = 0x06200000;
    }
    return var_r1 + (temp_r2 << 0xE);
}
