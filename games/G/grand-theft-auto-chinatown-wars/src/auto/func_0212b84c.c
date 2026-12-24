/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02129268();
s32 func_02136ea8();
void func_021292f8();
s32 func_0212b84c(s32 arg0, u32 arg1, s32 arg2) {
    u32 sp0;
    s32 temp_r0;
    s32 var_r5;
    u32 var_r4;

    var_r5 = arg0;
    var_r4 = arg1;
loop_1:
    temp_r0 = func_02129268((s32) &sp0, arg2);
    if (sp0 == 0) {
        return -1;
    }
    if (sp0 > var_r4) {
        sp0 = var_r4;
    }
    func_02136ea8(temp_r0, var_r5, (s32) sp0);
    func_021292f8((s32) sp0, arg2);
    var_r4 -= sp0;
    var_r5 += sp0;
    if ((s32) var_r4 <= 0) {
        return 0;
    }
    goto loop_1;
}
