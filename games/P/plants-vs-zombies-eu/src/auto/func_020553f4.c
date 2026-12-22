/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_02055380();   /* extern */
s32 func_0205963c();                /* extern */

void func_020553f4(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 var_r5;

    var_r5 = 0;
    do {
        if (((s32) M2C_FIELD((arg2 + (var_r5 * 4)), s32 *, 8) <= 0) && (var_r5 != 0x13) &&
            (func_0205963c(arg0, var_r5, M2C_FIELD(arg0, s32 *, 0x5AE8)) != 0)) {
            func_02055380(arg0, var_r5, arg1, arg2);
        }
        var_r5 += 1;
    } while (var_r5 < 0x22);
}
