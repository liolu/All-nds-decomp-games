#include "m2c.h"
s32 func_02004f84();
s32 func_0209be0c();
s32 func_020d40f0();
void func_02004ff4();
s32 func_0209bec8(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s32 temp_r5;
    s32 var_r6;

    var_r4  = 1;
    temp_r5 = func_02004f84(0x100, arg1);
    var_r6  = 0;
    if (arg2 > 0) {
    loop_1:
        if (func_0209be0c(arg0, temp_r5) <= 0) {
            var_r4 = 0;
        } else {
            ((s32 *) arg1)[var_r6] = func_020d40f0(temp_r5);
            var_r6 += 1;
            if (var_r6 < arg2) {
                goto loop_1;
            }
        }
    }
    func_02004ff4(temp_r5);
    return (s32) (var_r4);
}
