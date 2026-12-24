/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020a14b8(...);
void func_02001968(...);
void func_020a6cf8(...);
void func_020a1694(...);
void func_020a6b2c(...);
void func_02001970(...);
s32 func_020aa5f0(...);
void func_020a6bcc(...);
void func_02016c80(...);
void func_020a7628(...);
s32 func_020a17c8(...);
void func_ov081_02221a28(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0;

    func_020a14b8((s32) sp18);
    func_02001968((s32) sp14, arg2);
    func_020a6cf8((s32) sp20, arg1);
    func_020a1694((s32) sp18, (s32) sp20, (s32) sp14);
    func_020a6b2c((s32) spC, arg0 + 0x1C);
    func_02001970((s32) sp8, 0x1000);
    sp0 = (s32) (func_020aa5f0((s32) sp18, (s32) spC, (s32) sp8));
    func_020a6bcc((s32) spC);
    if (sp0 != 0) {
        func_02016c80(arg3);
    } else {
        func_02001968((s32) sp4, arg2);
        func_020a7628(arg0 + 0x1C, arg1, (s32) sp4, arg3);
    }
    func_020a17c8((s32) sp18);
}
}
