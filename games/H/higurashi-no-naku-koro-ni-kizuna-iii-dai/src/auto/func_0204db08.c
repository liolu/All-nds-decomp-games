#include "m2c.h"

void func_0204a2b0();
s32 func_0204a2d4();
void func_0204db08(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp0[5];

    M2C_FIELD(sp0, s32 *, 0)  = arg1;
    M2C_FIELD(sp0, s32 *, 4)  = arg2;
    M2C_FIELD(sp0, s32 *, 8)  = 0;
    M2C_FIELD(sp0, s32 *, 12) = arg4;
    M2C_FIELD(sp0, s32 *, 16) = arg5;
    func_0204a2b0(arg0 + 0x8C, arg3);
    func_0204a2d4(arg0 + 0x8C, sp0, arg6);
}
