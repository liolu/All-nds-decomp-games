/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c0824();                    /* extern */

void func_ov000_0220da0c(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0xCC;
    do {
        func_020c0824(var_r5, 0);
        var_r4 += 1;
        var_r5 += 0x20;
    } while (var_r4 < 0x51);
}
