/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202ded0();                                /* extern */
M2C_UNK func_020368d0();                    /* extern */
s32 _u32_div_f();                        /* extern */

void func_020368a8(s32 arg0, s32 arg1) {
    s32 var_r1;

    var_r1 = _u32_div_f(func_0202ded0() * arg1, 0x64);
    if ((arg1 != 0) && (var_r1 == 0)) {
        var_r1 = 1;
    }
    func_020368d0(arg0, var_r1);
}
