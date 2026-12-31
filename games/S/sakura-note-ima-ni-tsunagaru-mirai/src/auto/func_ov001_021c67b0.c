#include "m2c.h"

void func_02058108();
void func_ov001_021c67b0(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg0 + 0x89C;
    var_r4 = 0;
    do {
        func_02058108(arg0, var_r5);
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 0xA);
    M2C_FIELD(arg0, s32 *, 0x8EC) = 0;
}
