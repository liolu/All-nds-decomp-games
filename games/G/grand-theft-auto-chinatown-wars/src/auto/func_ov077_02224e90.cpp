/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020a74d8(...);
void func_020a6cf8(...);
void func_020a78c0(...);
s32 func_ov077_02222ed8(...);
void func_020a785c(...);
void func_020a794c(...);
void func_020a6b2c(...);
void func_020a6fc0(...);
void func_020a6bcc(...);
void func_020a6f64(...);
extern M2C_UNK data_021ebfe7;

void func_ov077_02224e90(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    if (func_020a74d8(arg1) != 0) {
        func_020a6cf8((s32) sp10, arg1);
        func_020a78c0((s32) sp8, (s32) &data_021ebfe7, (s32) sp10, 1);
        func_020a785c(func_ov077_02222ed8(arg0 + 0x24, arg2), (s32) sp8);
        func_020a794c((s32) sp8);
        func_020a6b2c((s32) sp0, arg1);
        func_020a6fc0(func_ov077_02222ed8(arg0 + 0x24, arg2), (s32) sp0, arg3, 2);
        func_020a6bcc((s32) sp0);
        func_020a6f64(func_ov077_02222ed8(arg0 + 0x24, arg2), 1);
    }
}
}
