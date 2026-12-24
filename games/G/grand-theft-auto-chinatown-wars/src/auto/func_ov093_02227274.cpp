/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_02001970(...);
void func_020a6b2c(...);
void func_020a7e60(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a6bcc(...);
s32 func_02001960(...);
void func_020aa758(...);
void func_02001968(...);
void func_020a7f1c(...);
extern M2C_UNK data_021ec7a8;

void func_ov093_02227274(s8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 var_r5;

    if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    if ((arg1 != 0) && (func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        var_r5 = (s32) (9);
        func_02001970(sp18, 0x1000);
        func_020a6b2c(sp10, arg0 + 0x1C);
        func_020a7e60(sp28, &data_021ec7a8, sp10, 4, 1);
        func_020aa8d0(arg0 + 0x24, sp28);
        func_020aa800(sp28);
        func_020a6bcc(sp10);
        if (arg2 != 0) {
            var_r5 = (s32) (5);
        }
        if (arg3 == 0) {
            func_02001970(spC, 0x800);
            func_02001960(sp18, spC);
        }
        func_020aa758(sp1C, arg0 + 0x24);
        func_02001968(sp8, sp18);
        func_020a7f1c(&data_021ec7a8, sp1C, var_r5, 0, sp8, 0);
        func_020aa800(sp1C);
    }
}
}
