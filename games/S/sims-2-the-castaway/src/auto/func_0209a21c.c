#include "m2c.h"

M2C_UNK func_0209a164(void *, u32, M2C_UNK);        /* extern */

void func_0209a21c(void *arg0, u32 arg1, s32 arg2, M2C_UNK arg3) {
    u32 temp_r4;
    u32 var_r6;

    var_r6  = arg1;
    temp_r4 = var_r6 + arg2;
    if (temp_r4 > (u32) M2C_FIELD(arg0, u32 *, 4)) {
        return;
    }
    if (var_r6 >= temp_r4) {
        return;
    }
    do {
        func_0209a164(arg0, var_r6, arg3);
        var_r6 += 1;
    } while (var_r6 < temp_r4);
}
