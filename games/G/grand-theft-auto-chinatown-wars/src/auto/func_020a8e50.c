/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004c44();
s32 func_02004c4c();
s32 func_02004b54();
s32 func_02004b6c();
void func_020a8c14();
void func_020a8e50(s32 arg0, u32 arg1, u32 arg2, s32 arg3, s32 arg4, u8 arg5, u8 arg6, u8 arg7) {
    s32 sp18;
    s32 sp14;
    s32 temp_r5;
    s32 temp_r7;
    s32 var_r0;
    s32 var_r6;

    sp14   = arg0;
    sp18   = arg3;
    var_r6 = 0;
    if (arg1 > (u32) func_02004c44()) {
        temp_r7 = func_02004c4c();
        var_r0  = func_02004b54(temp_r7, (arg1 - func_02004c44()) - 1);
    } else {
        var_r0 = func_02004b54(func_02004b6c(), (s32) arg1);
    }
    if (arg2 != 0) {
        if (arg2 > (u32) func_02004c44()) {
            temp_r5 = func_02004c4c();
            var_r6  = func_02004b54(temp_r5, (arg2 - func_02004c44()) - 1);
        } else {
            var_r6 = func_02004b54(func_02004b6c(), (s32) arg2);
        }
    }
    func_020a8c14(sp14, var_r0, var_r6, sp18, arg4, (s32) arg5, (s32) arg6, (s32) arg7, 0);
}
