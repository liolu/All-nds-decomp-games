/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020b400c(...);
void func_02002008(...);
void func_02001970(...);
void func_02001c34(...);
void func_020b826c(...);
void func_020a2660(...);
void func_ov101_02226f20(s32 arg0) {
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0) && (func_020a74d8(arg0 + 0x5C) != 0) &&
        (func_020a6f30(arg0 + 0x5C) != 0)) {
        func_020b400c(sp24, arg0 + 0x5C);
        func_02002008(sp10, 1);
        func_02002008(sp14, 0x28);
        func_02001970(sp20, 0);
        func_02001970(sp1C, -0x6000);
        func_02001970(sp18, 0);
        func_02001c34(sp2C, sp20, sp1C, sp18);
        func_020b826c(arg0 + 0x1C, sp24, sp2C, 0, 0, 0x20000000, sp14, sp10);
        func_020a2660(sp24);
    }
}
}
