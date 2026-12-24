/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s64 func_ov063_02224038();
void func_ov063_02220c20();
s32 func_02001960();
void func_ov063_02224010(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp0;
    s64 temp_ret;

    temp_ret = func_ov063_02224038(arg2);
    func_ov063_02220c20(&sp0, 0, (s32) (temp_ret >> 8), (s32) (temp_ret >> 32) >> 8);
    func_02001960(arg1, &sp0);
}
