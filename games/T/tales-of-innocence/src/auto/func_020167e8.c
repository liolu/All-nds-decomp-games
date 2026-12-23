/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016790();          /* extern */

void func_020167e8(s32 arg0, s32 arg1, s32 arg2) {
    u32 var_r4;

    var_r4 = 0;
    do {
        func_02016790(var_r4, arg0, arg1, arg2);
        var_r4 += 1;
    } while (var_r4 < 4U);
}
