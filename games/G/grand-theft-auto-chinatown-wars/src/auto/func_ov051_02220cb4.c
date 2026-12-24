/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov051_02220cfc();
void func_02001968();
s32 func_ov051_02220c4c();
s32 func_ov051_02220d04();
s64 func_01ff8a30();
void func_ov051_02220cf4();
void func_ov051_02220cb4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp4;
    M2C_UNK sp0;
    s32 temp_r5;
    s64 temp_ret;

    func_ov051_02220cfc(&sp0, arg2);
    func_02001968(&sp4, arg1);
    temp_r5  = func_ov051_02220c4c(&sp4);
    temp_ret = func_01ff8a30(temp_r5, func_ov051_02220d04(&sp0));
    func_ov051_02220cf4(arg0, 0, temp_ret);
}
