/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201af8c(s32 arg0, s32 arg1) {
    s32 var_r2;

    var_r2 = 1;
    if (!(M2C_FIELD((arg0 + (arg1 >> 3)), u8 *, 0xE7) & (1 << (7 & arg1)))) {
        var_r2 = 0;
    }
    return var_r2;
}
