#include "m2c.h"

s32 func_02046a18();                    /* extern */

s32 func_02047298(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 3;
loop_1:
    if ((var_r4 != 0xF) && (var_r4 != 0x10) && (var_r4 != 0x11) && (var_r4 != 0x12) && (var_r4 != 0xD) && (var_r4 != 0xE)) {
        if (func_02046a18(arg0, var_r4) == 0) {
            return 0;
        }
        goto block_11;
    }
block_11:
    var_r4 += 1;
    if (var_r4 >= 0x1F) {
        return 1;
    }
    goto loop_1;
}
