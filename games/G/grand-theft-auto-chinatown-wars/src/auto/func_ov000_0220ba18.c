/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov000_0220ac2c();
void func_02001ff8();
void func_ov000_0220ba60();
void func_ov000_0220ba18(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u8 arg6) {
    s32 sp14[3];
    s32 sp8[3];
    s32 temp_r0;

    temp_r0 = func_ov000_0220ac2c(arg0, arg1);
    if (temp_r0 != -1) {
        func_02001ff8((s32) sp8, arg5);
        func_02001ff8((s32) sp14, arg3);
        func_ov000_0220ba60(arg0 + 0x28 + (0x70 * temp_r0), arg2, (s32) sp14, arg4, sp8, (s32) arg6);
    }
}
