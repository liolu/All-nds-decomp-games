#include "m2c.h"

s32 func_02004ef0();
s32 func_0209a2c8();
s64 func_020d1a88();
s32 func_020d79ac();
void func_02004f60();
s32 func_0209a3f0(s32 arg0, s32 arg1, s32 arg2) {
    s64 temp_ret;
    s32 var_r4;
    s32 temp_r5;
    s32 var_r6;

    var_r4  = 1;
    temp_r5 = func_02004ef0(0x100, arg1);
    var_r6  = 0;
    if (arg2 > 0) {
    loop_1:
        if (func_0209a2c8(arg0, temp_r5) <= 0) {
            var_r4 = 0;
        } else {
            temp_ret               = func_020d1a88(temp_r5);
            ((s32 *) arg1)[var_r6] = func_020d79ac(temp_ret);
            var_r6 += 1;
            if (var_r6 < arg2) {
                goto loop_1;
            }
        }
    }
    func_02004f60(temp_r5);
    return var_r4;
}
