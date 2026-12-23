/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e4768();                                /* extern */
void *func_020ed800();                              /* extern */
s32 func_020ffcd8();                   /* extern */
s32 func_021006b0();                        /* extern */

s32 func_020e7864(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = arg2;
    if ((func_020ed800() == NULL) || (func_020e4768() != 0)) {
        return var_r4;
    }
    temp_r0 = func_021006b0(M2C_FIELD(func_020ed800(), s32 *, 0xE4), arg0);
    if (temp_r0 != 0) {
        var_r4 = func_020ffcd8(temp_r0, arg1, var_r4);
    }
    return var_r4;
}
