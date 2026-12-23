/* compiler: dsi/1.6sp1 -thumb */
#include "m2c.h"

M2C_UNK func_020ac4c8(); /* extern */

void func_020ac4a4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r1;

    var_r1 = arg0;
    if (arg0 != 0) {
        var_r1 += 0xC0;
    }
    func_020ac4c8(arg0, var_r1, arg1, arg2, arg3, arg4);
}
