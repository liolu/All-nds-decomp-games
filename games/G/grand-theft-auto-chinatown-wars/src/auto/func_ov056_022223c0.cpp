/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_ov056_02222ebc(...);
s32 func_020a74d8(...);
void func_020a14b8(...);
void func_02001968(...);
void func_020a6cf8(...);
void func_020a1694(...);
void func_020a6b2c(...);
void func_02001970(...);
s32 func_020aa5f0(...);
void func_020a6bcc(...);
s32 func_020a17c8(...);
s32 func_ov056_022223c0(s32 arg0, s32 arg1) {
    s32 sp18[3];
    s32 sp10[2];
    s32 spC[1];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r4;

    if ((func_ov056_02222ebc(arg0) != 0) && (func_020a74d8(arg0 + 0x38) != 0)) {
        func_020a14b8(sp10);
        func_02001968(spC, arg1);
        func_020a6cf8(sp18, arg0 + 0x1C);
        func_020a1694(sp10, sp18, spC);
        func_020a6b2c(sp4, arg0 + 0x38);
        func_02001970(sp0, 0x1000);
        temp_r4 = (s32) (func_020aa5f0(sp10, sp4, sp0));
        func_020a6bcc(sp4);
        if (temp_r4 != 0) {
            func_020a17c8(sp10);
            return (s32) (1);
        }
        func_020a17c8(sp10);
        return (s32) (0);
    }
    return (s32) (0);
}
}
