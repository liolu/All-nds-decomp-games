#include "m2c.h"

void func_0200653c();
void func_0208882c(s32 arg0, s32 arg1) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;
    s32 var_r10;

    sp0 = arg0;
    sp4 = arg1;
    sp8 = 0;
    do {
        var_r7 = sp4;
        var_r8 = sp0;
        var_r5 = 0;
    loop_2:
        var_r6  = 0;
        var_r9  = var_r7;
        var_r10 = var_r8;
    loop_3:
        func_0200653c(var_r10, var_r9, 4);
        var_r6 += 1;
        var_r9 += 8;
        var_r10 += 4;
        if (var_r6 < 8) {
            goto loop_3;
        }
        var_r5 += 1;
        var_r7 += 4;
        var_r8 += 0x20;
        if (var_r5 < 2) {
            goto loop_2;
        }
        sp8 = sp8 + 1;
        sp4 += 0x40;
        sp0 += 0x40;
    } while (sp8 < 2);
}
