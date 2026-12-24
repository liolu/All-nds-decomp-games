/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov000_02210500();
void func_ov000_02210488();
s32 func_ov000_022104a0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp8;
    s32 temp_r2;
    s32 temp_r3;
    s32 temp_r6;
    u32 temp_r1;
    u32 var_r0;

    sp8     = arg3;
    temp_r6 = func_ov000_02210500(arg0, arg2);
    var_r0  = 0x2798;
    temp_r1 = M2C_FIELD(arg0, u32 *, var_r0);
    if (temp_r1 < 0x63U) {
        func_ov000_02210488(arg0 + 0x1038 + (0x3C * temp_r1), arg1, arg2, sp8, arg4, arg5);
        temp_r2                             = temp_r6 * 4;
        temp_r3                             = arg0 + 0x276C;
        *(s32 *) ((s8 *) temp_r3 + temp_r2) = *(s32 *) ((s8 *) temp_r3 + temp_r2) + 1;
        var_r0                              = M2C_FIELD(arg0, u32 *, 0x2798) + 1;
        M2C_FIELD(arg0, u32 *, 0x2798)      = var_r0;
    }
    return (s32) var_r0;
}
