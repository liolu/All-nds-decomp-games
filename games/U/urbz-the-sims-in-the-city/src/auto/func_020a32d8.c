/* compiler: 1.2/b56 -O4,s */
#include "m2c.h"

extern s32 data_02148f38;

s32 func_020a32d8(s32 arg0) {
    s32 var_r3;

    var_r3 = 0;
loop_1:
    if (arg0 == M2C_FIELD((data_02148f38 + (var_r3 * 0x10)), u16 *, 0x10)) {
        return var_r3;
    }
    var_r3 += 1;
    if (var_r3 >= 4) {
        return -1;
    }
    goto loop_1;
}
