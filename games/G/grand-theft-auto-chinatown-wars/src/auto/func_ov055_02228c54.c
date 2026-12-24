/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001ff8();
s32 func_ov055_0222670c();
void func_ov055_02228c88();
s32 func_ov055_02228c54(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[3];
    s32 temp_r0;

    func_02001ff8(sp0, arg1);
    func_ov055_02228c88(func_ov055_0222670c(arg0 + 0xE8, M2C_FIELD(arg0, s32 *, 0xC64)), sp0, arg2);
    temp_r0                       = M2C_FIELD(arg0, s32 *, 0xC64);
    M2C_FIELD(arg0, s32 *, 0xC64) = (s32) (temp_r0 + 1);
    return temp_r0;
}
