/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001ff8();
s32 func_ov105_0222670c();
void func_ov105_02226ffc();
void func_ov105_02229308(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4[3];

    func_02001ff8((s32) sp4, arg3);
    func_ov105_02226ffc(func_ov105_0222670c(arg0 + 0x20, arg1), arg2, 1, 1, /* extra? */ sp4);
}
