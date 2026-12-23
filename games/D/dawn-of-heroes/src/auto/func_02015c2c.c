/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02015c2c(void *arg0, s32 arg1) {
    s32 var_r1;

    if (M2C_FIELD(arg0, u8 *, 0x12) == 0) {
        return 0;
    }
    if (arg1 < 0xA) {
        return arg1 + 0x23;
    }
    if (arg1 < 0x64) {
        return arg1 + 0x3C;
    }
    if (arg1 < 0x1F4) {
        var_r1 = arg1 + 0x96;
    } else {
        var_r1 = arg1 + 0xC8;
    }
    return var_r1;
}
