/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov103_0222775c();
void func_ov103_02227724(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u8 arg6) {
    M2C_FIELD(arg0, s32 *, 0x7C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x80) = arg2;
    M2C_FIELD(arg0, s32 *, 0x84) = arg3;
    M2C_FIELD(arg0, s32 *, 0x88) = arg4;
    M2C_FIELD(arg0, s32 *, 0x8C) = arg5;
    if (arg6 != 0) {
        func_ov103_0222775c(arg0, 1);
    }
}
