/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020129c0();
s32 func_02012034();
s32 func_02010754();
s32 func_02011ef0(s32 arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5, s32 arg6, u8 arg7) {
    s32 sp1C[3];
    s32 sp18;
    s32 sp14;
    s32 var_r0;
    s32 var_r4;

    sp14 = arg2;
    if (func_020129c0(arg0, arg1) != 0) {
        return -1;
    }
    var_r4 = 0x2F;
    if (arg7 != 0) {
        var_r4 = 0x30;
    }
    sp18   = func_02012034(arg0);
    var_r0 = -1;
    if (sp18 != -1) {
        (*(s32 *) sp1C)           = M2C_FIELD(arg3, s32 *, 0);
        M2C_FIELD(sp1C, s32 *, 4) = M2C_FIELD(arg3, s32 *, 4);
        M2C_FIELD(sp1C, s32 *, 8) = M2C_FIELD(arg3, s32 *, 8);
        func_02010754(arg0, var_r4, sp14, sp18, arg4, arg1, arg6, sp1C, 0);
        var_r0 = sp18;
    }
    return var_r0;
}
