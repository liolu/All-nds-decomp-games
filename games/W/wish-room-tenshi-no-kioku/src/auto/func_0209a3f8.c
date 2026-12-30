#include "m2c.h"

s32 func_02004ed8();
s32 func_0209a2d0();
s64 func_020d1d74();
s32 _d2f();
void func_02004f48();
s32 func_0209a3f8(s32 arg0, s32 arg1, s32 arg2) {
    s64 temp_ret;
    s32 var_r4;
    s32 temp_r5;
    s32 var_r6;

    var_r4  = 1;
    temp_r5 = func_02004ed8(0x100, arg1);
    var_r6  = 0;
    if (arg2 > 0) {
    loop_1:
        if (func_0209a2d0(arg0, temp_r5) <= 0) {
            var_r4 = 0;
        } else {
            temp_ret               = func_020d1d74(temp_r5);
            ((s32 *) arg1)[var_r6] = _d2f(temp_ret);
            var_r6 += 1;
            if (var_r6 < arg2) {
                goto loop_1;
            }
        }
    }
    func_02004f48(temp_r5);
    return var_r4;
}
