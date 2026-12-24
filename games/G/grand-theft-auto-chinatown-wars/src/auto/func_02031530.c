/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202ded0();                                /* extern */
s32 _u32_div_f();                        /* extern */

s32 func_02031530(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = _u32_div_f(func_0202ded0() * arg1, 0x64);
    if ((arg1 != 0) && (var_r0 == 0)) {
        var_r0 = 1;
    }
    return var_r0;
}
