#include "m2c.h"

s32 func_02026a2c();
s32 _u32_div_f();
s32 func_02026a80();
s32 func_020259c0();
s32 func_02026b24(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u16 arg5, u16 arg6) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r3;
    temp_r1 = 1;
    if (arg5 == temp_r1) {
        return func_02026a2c(arg0, arg1, arg2, arg3, arg4);
    }
    if (((u32) arg5) > 1U) {
        temp_r0 = _u32_div_f(arg4, arg5);
        temp_r1 = arg6;
        temp_r1 = temp_r1 + 1;
        if (((s32) arg5) <= temp_r1) {
            temp_r3 = temp_r0 * arg6;
            return func_02026a80(arg0, arg1, arg2, arg3 + temp_r3, temp_r3, arg4);
        }
        temp_r4 = temp_r0 * arg6;
        return func_02026a80(arg0, arg1, arg2, arg3 + temp_r4, temp_r4, func_020259c0(arg0, temp_r0 * temp_r1, 0, arg4));
    }
    return 0;
}
