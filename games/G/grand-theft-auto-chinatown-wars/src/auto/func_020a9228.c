/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004c44();
s32 func_02004c4c();
s32 func_02004b54();
s32 func_02004b6c();
void func_020a9044();
void func_020a9228(s32 arg0, u32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5, u8 arg6, u8 arg7) {
    s32 sp14;
    s32 temp_r0;
    s32 var_r0;

    if (arg1 > (u32) func_02004c44()) {
        temp_r0 = func_02004c4c();
        sp14    = temp_r0;
        var_r0  = func_02004b54(temp_r0, (arg1 - func_02004c44()) - 1);
    } else {
        var_r0 = func_02004b54(func_02004b6c(), (s32) arg1);
    }
    if (var_r0 != 0) {
        func_020a9044(arg0, var_r0, arg2, arg3, (s32) arg4, (s32) arg5, (s32) arg6, (s32) arg7, 0);
    }
}
