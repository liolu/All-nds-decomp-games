/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */

void func_ov108_022271e4(s32 arg0) {
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = arg0 + 0x14C;
    do {
        if (func_020a74d8(var_r5) != 0) {
            func_020a72ac(var_r5, 0);
        }
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 2);
}
