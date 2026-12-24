/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_ov078_02227a0c(...);
void func_ov078_022279e4(...);
void func_020b01d8(...);
void func_02001c54(...);
s32 func_02002010(...);
void func_ov078_0222caf0(...);
void func_ov078_02227a00(...);
void func_ov078_0222ca94(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp1C[3];
    s32 spC[4];
    s32 sp0[3];

    if (func_ov078_02227a0c(arg0 + 0x4C) < 0xC) {
        func_ov078_022279e4((s32) sp0);
        func_020b01d8((s32) sp0, arg1);
        M2C_FIELD(sp0, s32 *, 8) = (s32) (arg5);
        func_02001c54((s32) spC, arg2);
        M2C_FIELD(spC, s32 *, 12) = (s32) (arg3);
        func_02002010((s32) sp1C, -1);
        M2C_FIELD(sp1C, s32 *, 4) = (s32) (arg4);
        M2C_FIELD(sp1C, s32 *, 8) = (s32) (-1);
        func_ov078_0222caf0(arg0 + 0x4C, (s32) sp0);
        func_ov078_02227a00((s32) sp0);
    }
}
}
