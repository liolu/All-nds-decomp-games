/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov092_0222511c();
s32 func_020aa570();
void func_ov092_02225210();
void func_020a6b2c();
void func_02001970();
s32 func_020aa5f0();
void func_020a6bcc();
extern M2C_UNK data_021ec67c;

s32 func_ov092_022251a4(s32 arg0) {
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r4;

    if (func_020aa570(func_ov092_0222511c(arg0 + 0x2C, 0)) == 0) {
        func_ov092_02225210(arg0, 1);
    }
    var_r4 = 0;
loop_3:
    func_020a6b2c((s32) sp4, (s32) &data_021ec67c);
    temp_r5 = func_ov092_0222511c(arg0 + 0x2C, var_r4);
    func_02001970((s32) sp0, 0x1000);
    temp_r5_2 = func_020aa5f0(temp_r5, (s32) sp4, (s32) sp0);
    func_020a6bcc((s32) sp4);
    if (temp_r5_2 != 0) {
        return 1;
    }
    var_r4 += 1;
    if (var_r4 >= 5) {
        return 0;
    }
    goto loop_3;
}
