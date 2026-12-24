/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov087_02226a08();
void func_ov087_02226cc8();
void func_02001c54();
s32 func_02002010();
void func_ov087_022295b0();
void func_ov087_02229558(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp24[3];
    s32 sp14[4];
    s32 sp8[3];
    s32 sp0[2];

    if (func_ov087_02226a08(arg0 + 0x1C) < 0x14) {
        func_ov087_02226cc8((s32) sp0);
        M2C_FIELD(sp0, s32 *, 4) = arg6;
        (*(s32 *) sp0)           = arg1;
        func_02001c54((s32) sp8, arg2);
        func_02001c54((s32) sp14, arg4);
        M2C_FIELD(sp14, s32 *, 12) = arg3;
        func_02002010((s32) sp24, -1);
        M2C_FIELD(sp24, s32 *, 4) = arg5;
        M2C_FIELD(sp24, s32 *, 8) = -1;
        func_ov087_022295b0(arg0 + 0x1C, (s32) sp0);
    }
}
