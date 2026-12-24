/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02075390();          /* extern */

void func_02074f5c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 var_r4;
    s32 var_r5;

    var_r5 = arg0;
    sp0    = arg3;
    var_r4 = 0;
    do {
        func_02075390(var_r5, arg1, arg2, sp0);
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 3);
}
