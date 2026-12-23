/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201a48c(s32 arg0, s32 arg1) {
    s32 var_r3;

    var_r3 = 1;
    if (!(M2C_FIELD((arg0 + (arg1 >> 3)), u8 *, 0x1538) & (1 << (arg1 & 7)))) {
        var_r3 = 0;
    }
    return var_r3;
}
