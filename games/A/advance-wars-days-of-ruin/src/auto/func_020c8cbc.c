#include "m2c.h"

s32 func_020c7e6c();                             /* extern */
s32 func_020c7eb8();                             /* extern */
s32 func_020c8b0c();                    /* extern */

s32 func_020c8cbc(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
loop_1:
    if ((func_020c7eb8(var_r4 + 0xE1) != 0) && (func_020c8b0c(arg0, func_020c7e6c(var_r4 + 0xE1)) != 0)) {
        return var_r4 + 0xE1;
    }
    var_r4 += 1;
    if (var_r4 >= 0x32) {
        return 0;
    }
    goto loop_1;
}
