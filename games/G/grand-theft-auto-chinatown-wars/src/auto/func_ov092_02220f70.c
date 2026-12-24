/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov092_02220c28();
s64 func_ov092_02220c0c();
s32 func_ov092_02220bf4();
s64 func_01ff8880();
void func_ov092_0222101c();
void func_ov092_02220fb0();
void func_ov092_02220f70(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r7;
    s64 temp_ret;
    s64 temp_ret_2;

    func_ov092_02220c28(sp8, arg1);
    temp_ret   = func_ov092_02220c0c(sp8);
    temp_r7    = temp_ret;
    temp_ret_2 = func_01ff8880(temp_r7, (s32) (temp_ret >> 32), func_ov092_02220bf4(arg2));
    func_ov092_0222101c(sp0, 0, temp_ret_2);
    func_ov092_02220fb0(arg0, sp0);
}
