/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s64 func_ov000_021fd7ac();
void func_ov000_021fd7a8();
s32 func_02001960();
void func_ov000_021fd784(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;
    s64 temp_ret;

    temp_ret = func_ov000_021fd7ac(arg2);
    func_ov000_021fd7a8(&sp0, 0, temp_ret);
    func_02001960(arg1, &sp0);
}
