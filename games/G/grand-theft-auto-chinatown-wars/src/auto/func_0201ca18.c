/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201c2dc();
s32 func_0201ca18(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    void *temp_r0;

    M2C_FIELD((void *) func_0201c2dc(), s8 *, 0xE) = 0;
    if (arg0 == 0) {
        temp_r0                         = (void *) func_0201c2dc();
        M2C_FIELD(temp_r0, s8 *, 0x2D9) = 1;
        return (s32) temp_r0;
    }
    if (arg2 == 4) {
        M2C_FIELD((void *) func_0201c2dc(), s8 *, 0x2D7) = 0;
    }
    if (arg2 == 3) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((arg0 != 0) && (var_r0 != 0)) {
        var_r0                         = func_0201c2dc();
        M2C_FIELD(var_r0, s8 *, 0x2D5) = 1;
    }
    return var_r0;
}
