/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02001ff8();
void func_ov000_0220d588();
void func_ov000_0220d5bc();
void func_ov000_0220d63c();
void func_ov000_0220d50c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 temp_r1;

    func_02001ff8(sp14, arg5);
    func_02001ff8(sp20, arg3);
    func_02001ff8(sp2C, arg1);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x1C);
    func_ov000_0220d588(arg0 + 0xD8 + (0x5C * temp_r1), temp_r1, sp2C, arg2, sp20, arg4, sp14, arg6, arg8);
    if (arg7 >= 0) {
        if (arg7 == 0) {
            func_ov000_0220d5bc(arg0, M2C_FIELD(arg0, s32 *, 0x1C), 0);
        } else {
            func_ov000_0220d63c((s32) (arg0 + 0xD8 + (0x5C * M2C_FIELD(arg0, s32 *, 0x1C))), arg7);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
}
