/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s64 func_ov092_02221014();
void func_ov092_02220ffc();
void func_ov092_02220c34();
void func_ov092_02220fd4(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp4[2];
    s64 temp_ret;

    temp_ret = func_ov092_02221014(arg2);
    func_ov092_02220ffc(sp4, 0, temp_ret, 0xC);
    func_ov092_02220c34(arg1, sp4);
}
