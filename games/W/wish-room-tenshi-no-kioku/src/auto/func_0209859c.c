#include "m2c.h"

void func_020984ec(s32, s16);
void func_0209852c();
void func_02098480(s32, s16, s32);
void func_0209859c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r5;
    s32 var_r8;

    var_r5 = 0;
    do {
        func_020984ec(arg0, var_r5);
        func_0209852c(arg0, (s16) var_r5);
        var_r8 = 0;
    loop_2:
        func_02098480(arg0, var_r5, (s32) ((s16) var_r8));
        var_r8 += 1;
        if ((s32) var_r8 < 0x10) {
            goto loop_2;
        }
        var_r5 += 1;
    } while ((s32) var_r5 < 0x80);
}
