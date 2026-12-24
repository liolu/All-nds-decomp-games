/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
s32 func_ov055_02225444(...);
void func_020a6b2c(...);
void func_020a7e60(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a6bcc(...);
void func_020aa758(...);
void func_02001970(...);
void func_020a7f1c(...);
extern M2C_UNK data_021ec7a8;

void func_ov055_022254f8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];

    if (arg1 != 0) {
        if ((func_020aa570(arg0 + 0x24) == 0) && (func_ov055_02225444(arg0) != 0)) {
            func_020a6b2c(sp14, arg0 + 0x1C);
            func_020a7e60(sp40, &data_021ec7a8, sp14, 4, 1);
            func_020aa8d0(arg0 + 0x24, sp40);
            func_020aa800(sp40);
            func_020a6bcc(sp14);
        }
        if (func_020aa570(arg0 + 0x24) != 0) {
            if (arg2 != 0) {
                func_020aa758(sp34, arg0 + 0x24);
                func_02001970(sp10, 0x1000);
                func_020a7f1c(&data_021ec7a8, sp34, 9, 0, sp10, 0);
                func_020aa800(sp34);
                return;
            }
            if (arg3 != 0) {
                func_020aa758(sp28, arg0 + 0x24);
                func_02001970(spC, 0x800);
                func_020a7f1c(&data_021ec7a8, sp28, 0xA, 2, spC, 0);
                func_020aa800(sp28);
                return;
            }
            func_020aa758(sp1C, arg0 + 0x24);
            func_02001970(sp8, 0x800);
            func_020a7f1c(&data_021ec7a8, sp1C, 0xA, 0, sp8, 0);
            func_020aa800(sp1C);
        }
    } else if (func_020aa570(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
}
}
