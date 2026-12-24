/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e5ea0();                         /* extern */

void func_020e6034(s32 arg0) {
    s32 var_r5;
    u32 var_r4;

    var_r5 = arg0;
    var_r4 = 0;
    do {
        func_020e5ea0(var_r5);
        var_r4 += 1;
        var_r5 += 0x3C;
    } while (var_r4 < 0x10U);
}
