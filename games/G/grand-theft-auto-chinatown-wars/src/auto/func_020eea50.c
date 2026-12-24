/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020411d0();                   /* extern */
s32 func_020eeab0();                          /* extern */

s32 func_020eea50(void *arg0) {
    s32 sp0;
    s32 var_r4;

    var_r4 = 1;
    if (3 & M2C_FIELD(arg0, u8 *, 0x5AE)) {
        var_r4 = 0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x5AF) != 0) {
        var_r4 = 0;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x4AF) == 0) || (M2C_FIELD(arg0, u8 *, 0x4FF) == 0)) {
        var_r4 = 0;
    }
    if (func_020eeab0(arg0) == 0) {
        var_r4 = 0;
    }
    sp0 = 0x1666;
    if (func_020411d0(arg0, &sp0) == 0) {
        var_r4 = 0;
    }
    return var_r4;
}
