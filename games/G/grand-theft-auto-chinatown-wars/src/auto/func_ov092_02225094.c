/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov092_0222511c();
s32 func_020aa570();
void func_ov092_02225210();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
void func_020a7790();
void func_02016c80();
extern M2C_UNK data_021ec67c;

void func_ov092_02225094(s32 arg0, s32 arg1) {
    s32 sp8[2];
    s32 sp4[1];
    s32 sp0;
    s32 temp_r5;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_r4;
    s32 var_r6;

    var_r6 = 0;
    sp0    = arg1;
    if (func_020aa570(func_ov092_0222511c(arg0 + 0x2C, 0)) == 0) {
        func_ov092_02225210(arg0, 1);
    }
    var_r4  = 0;
    temp_r5 = arg0 + 0x2C;
    do {
        func_020a6b2c((s32) sp8, (s32) &data_021ec67c);
        temp_r7 = func_ov092_0222511c(temp_r5, var_r4);
        func_02001970((s32) sp4, 0x1000);
        temp_r7_2 = func_020aa5f0(temp_r7, (s32) sp8, (s32) sp4);
        func_020a6bcc((s32) sp8);
        if (temp_r7_2 != 0) {
            func_020a7790((s32) &data_021ec67c, func_ov092_0222511c(temp_r5, var_r4), sp0);
        } else {
            var_r6 += 1;
        }
        var_r4 += 1;
    } while (var_r4 < 5);
    if (var_r6 == 5) {
        func_02016c80(sp0);
    }
}
