/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov063_02223f70();
s64 func_ov063_02223fdc();
s64 func_ov063_02220c6c();
s64 func_01ff8840();
void func_ov063_02223fe4();
void func_ov063_02223fec();
void func_ov063_02223f2c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r7;
    s64 temp_ret;
    s64 temp_ret_2;
    s64 temp_ret_3;

    func_ov063_02223f70(sp8, arg1);
    temp_ret   = func_ov063_02223fdc(sp8);
    temp_r7    = temp_ret;
    temp_ret_2 = func_ov063_02220c6c(arg2);
    temp_ret_3 = func_01ff8840(temp_r7, (s32) (temp_ret >> 32), temp_ret_2);
    func_ov063_02223fe4(sp0, 0, temp_ret_3);
    func_ov063_02223fec(arg0, sp0);
}
