/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
void func_020abcc4();
void func_020a6c10();
void func_020ad0d0();
void func_ov007_02220c58();
s32 func_ov007_02220cb0(s32 arg0, s32 arg1) {
    s32 sp0[2];
    s32 var_r0;
    s32 var_r6;
    s32 var_r4;

    var_r6 = 0;
    var_r4 = 0;
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020abcc4((s32) sp0, arg0 + 0x1C);
        var_r6 = 1;
        if (func_020a74d8((s32) sp0) == 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_020a6c10((s32) sp0);
    }
    if (var_r4 != 0) {
        M2C_FIELD(arg0, s32 *, 0x34) = 3;
        return 3;
    }
    var_r0 = func_020a74d8(arg0 + 0x1C);
    if (var_r0 != 0) {
        func_020ad0d0(arg0 + 0x1C, 1, 0, 1);
        func_ov007_02220c58(arg0);
        var_r0                       = 2;
        M2C_FIELD(arg0, s32 *, 0x34) = 2;
        M2C_FIELD(arg0, s8 *, 0x38)  = (s8) arg1;
    }
    return var_r0;
}
