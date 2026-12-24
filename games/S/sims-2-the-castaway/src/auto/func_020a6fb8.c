#include "m2c.h"

M2C_UNK func_0208fb80(s32, M2C_UNK);                /* extern */
s32 func_02090c24();                                /* extern */
s32 func_02090c2c(M2C_UNK, s32);                    /* extern */

void func_020a6fb8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 var_r5;

    temp_r0 = func_02090c24();
    var_r5  = 0;
    if (temp_r0 <= 0) {
        return;
    }
    do {
        func_0208fb80(func_02090c2c(arg0, var_r5), arg1);
        var_r5 += 1;
    } while (var_r5 < temp_r0);
}
