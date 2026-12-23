/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0203f880();                        /* extern */

s32 func_0203ed24(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r0;
    s32 var_r4;
    void *var_r5;

    sp0    = arg1;
    var_r4 = 0xE;
    var_r5 = arg0 + 0x38;
loop_1:
    temp_r0 = 0x18 * M2C_FIELD(var_r5, s32 *, 4);
    if ((M2C_FIELD((arg0 + temp_r0), s32 *, 0x54) != 0) && (func_0203f880(arg0 + 0x40 + temp_r0, sp0) != 0)) {
        return var_r4;
    }
    var_r5 -= 4;
    var_r4 -= 1;
    if (var_r4 < 0) {
        return -1;
    }
    goto loop_1;
}
