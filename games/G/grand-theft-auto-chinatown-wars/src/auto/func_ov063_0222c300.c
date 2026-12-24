/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();                    /* extern */
s32 func_020a1590();                        /* extern */

void func_ov063_0222c300(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = arg1;
    if (func_020a1590(var_r4, arg2) == 0) {
        var_r4 = arg2;
    }
    func_02001968(arg0, var_r4);
}
