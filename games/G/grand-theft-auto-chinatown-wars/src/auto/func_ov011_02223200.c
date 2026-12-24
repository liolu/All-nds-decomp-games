/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_ov011_02223138();        /* extern */
s32 func_ov011_0222323c();                       /* extern */

s32 func_ov011_02223200(s32 arg0) {
    s32 sp0[2];
    s32 var_r4;
    s32 var_r5;

    var_r4 = 0;
    var_r5 = 0;
    if (func_ov011_0222323c(arg0 + 0x1C) != 0) {
        func_ov011_02223138(sp0, arg0 + 0x1C);
        var_r4 = 1;
        if (func_020a6f30(sp0) != 0) {
            var_r5 = 1;
        }
    }
    if (var_r4 != 0) {
        func_02016c68(sp0);
    }
    return var_r5;
}
