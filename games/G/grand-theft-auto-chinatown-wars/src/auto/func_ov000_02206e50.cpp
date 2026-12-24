/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020a6b2c(...);
void func_020a7e60(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020a6bcc(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
void func_020aaa0c(...);
s32 func_020bfc3c(...);
s32 func_020aa570(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;

void func_ov000_02206e50(s8 *arg0, s32 arg1) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];

    if (arg1 != 0) {
        func_020a6b2c(spC, arg0 + 0x1C);
        func_020a7e60(sp38, &data_021ec7a8, spC, 4, 1);
        func_020aa8d0(arg0 + 0xC4, sp38);
        func_020aa800(sp38);
        func_020a6bcc(spC);
        if (M2C_FIELD(arg0, u8 *, 0xC1) != 0) {
            func_020aa758(sp2C, arg0 + 0xC4);
            func_02002008(sp8, 1);
            func_020a7f1c(&data_021ec7a8, sp2C, 5, 0, sp8, 0);
            func_020aa800(sp2C);
            func_020aaa0c(arg0 + 0xC4, 0x17, 1);
        } else {
            func_020aa758(sp20, arg0 + 0xC4);
            func_02002008(sp8, 1);
            func_020a7f1c(&data_021ec7a8, sp20, 5, 2, sp8, 0);
            func_020aa800(sp20);
        }
        if (func_020bfc3c(&data_021ebfe9) != 0) {
            func_020aa758(sp14, arg0 + 0xC4);
            func_02002008(sp8, 1);
            func_020a7f1c(&data_021ec7a8, sp14, 5, 3, sp8, 0);
            func_020aa800(sp14);
        }
    } else if (func_020aa570(arg0 + 0xC4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xC4)))->v();
    }
}
}
