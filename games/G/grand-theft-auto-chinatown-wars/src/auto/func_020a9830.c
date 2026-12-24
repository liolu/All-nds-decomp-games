/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a970c();
void func_02005f88();
extern M2C_UNK data_021716a4;
s16 func_020a9830(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK saved_reg_r4;
    M2C_UNK spC;
    s16 var_r4;
    s32 temp_r0;
    temp_r0 = func_020a970c(arg0, arg2);
    if (temp_r0 != 0) {
        func_02005f88((s32) (&spC), (s32) (&data_021716a4), temp_r0, 0xF8, arg1, 0, 0xFFFF);
        var_r4 = saved_reg_r4;
        var_r4 = *((s16 *) (((s8 *) (&spC)) + 2));
    }
    return var_r4;
}
