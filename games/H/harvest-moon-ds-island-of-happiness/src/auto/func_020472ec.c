#include "m2c.h"

s32 func_02046a18();                    /* extern */

s32 func_020472ec(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0x1F;
loop_1:
    if (((var_r4 < 0x1F) || (var_r4 > 0x25)) && ((var_r4 < 0x5E) || (var_r4 > 0x64)) && (func_02046a18(arg0, var_r4) == 0)) {
        return 0;
    }
    var_r4 += 1;
    if (var_r4 >= 0x65) {
        return 1;
    }
    goto loop_1;
}
