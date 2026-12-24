#include "m2c.h"

void func_020984e4(s32, s16);
void func_02098524();
void func_02098478(s32, s16, s32);
void func_02098594(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r5;
    s32 var_r8;

    var_r5 = 0;
    do {
        func_020984e4(arg0, var_r5);
        func_02098524(arg0, (s16) var_r5);
        var_r8 = 0;
    loop_2:
        func_02098478(arg0, var_r5, (s32) ((s16) var_r8));
        var_r8 += 1;
        if ((s32) var_r8 < 0x10) {
            goto loop_2;
        }
        var_r5 += 1;
    } while ((s32) var_r5 < 0x80);
}
