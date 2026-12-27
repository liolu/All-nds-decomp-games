#include "m2c.h"

M2C_UNK func_ov004_0216da2c();                   /* extern */

void func_ov004_0216d840(void *arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    do {
        func_ov004_0216da2c(M2C_FIELD(arg0, s32 *, 0x8C) + var_r5);
        var_r4 += 1;
        var_r5 += 0xC;
    } while (var_r4 < 0xA);
    M2C_FIELD(arg0, s8 *, 4) = 0x78;
}
