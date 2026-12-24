/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s64 func_ov051_02220c90();
void func_ov051_02220c8c();
s32 func_02001960();
void func_ov051_02220c68(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;
    s64 temp_ret;

    temp_ret = func_ov051_02220c90(arg2);
    func_ov051_02220c8c(&sp0, 0, temp_ret);
    func_02001960(arg1, &sp0);
}
