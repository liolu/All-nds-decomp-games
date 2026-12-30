#include "m2c.h"

void func_0209a000(s32, s16);
void func_0209a040();
void func_02099f94(s32, s16, s32);
void func_0209a0b0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r5;
    s32 var_r8;

    var_r5 = 0;
    do {
        func_0209a000(arg0, var_r5);
        func_0209a040(arg0, (s16) var_r5);
        var_r8 = 0;
    loop_2:
        func_02099f94(arg0, var_r5, (s32) ((s16) var_r8));
        var_r8 += 1;
        if ((s32) var_r8 < 0x10) {
            goto loop_2;
        }
        var_r5 += 1;
    } while ((s32) var_r5 < 0x80);
}
