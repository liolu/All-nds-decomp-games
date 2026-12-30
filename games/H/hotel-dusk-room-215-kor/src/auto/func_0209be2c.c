#include "m2c.h"
s32 func_02004ec8();
s32 func_0209bd70();
s32 func_020d239c();
void func_02004f38();
s32 func_0209be2c(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;
    s32 temp_r5;
    s32 var_r6;

    var_r4  = 1;
    temp_r5 = func_02004ec8(0x100, arg1);
    var_r6  = 0;
    if (arg2 > 0) {
    loop_1:
        if (func_0209bd70(arg0, temp_r5) <= 0) {
            var_r4 = 0;
        } else {
            ((s32 *) arg1)[var_r6] = func_020d239c(temp_r5);
            var_r6 += 1;
            if (var_r6 < arg2) {
                goto loop_1;
            }
        }
    }
    func_02004f38(temp_r5);
    return (s32) (var_r4);
}
