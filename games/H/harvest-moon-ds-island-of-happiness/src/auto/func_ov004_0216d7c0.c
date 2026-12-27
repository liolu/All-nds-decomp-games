#include "m2c.h"

M2C_UNK func_ov004_0216c370();          /* extern */

void func_ov004_0216d7c0(void *arg0, M2C_UNK arg1) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    do {
        func_ov004_0216c370(M2C_FIELD(arg0, s32 *, 0xC) + var_r5, arg1);
        var_r4 += 1;
        var_r5 += 0x24;
    } while (var_r4 < 3);
}
