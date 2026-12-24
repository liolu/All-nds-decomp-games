/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02001960();
void func_02016cbc();
void func_ov098_0222af44(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r2;
    s32 var_r4;

    var_r4 = 0;
loop_1:
    if (M2C_FIELD((arg0 + var_r4), u8 *, 0x40) == 0) {
        temp_r2                                  = var_r4 * 4;
        M2C_FIELD((arg0 + temp_r2), s32 *, 0x38) = arg1;
        func_02001960(arg0 + 0x30 + temp_r2, arg2);
        func_02016cbc(arg0 + 0x44 + (var_r4 * 8), arg3);
        M2C_FIELD((arg0 + var_r4), s8 *, 0x40) = 1;
        return;
    }
    var_r4 += 1;
    if (var_r4 >= 2) {
        return;
    }
    goto loop_1;
}
