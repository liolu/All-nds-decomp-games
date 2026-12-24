/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov089_022262f0();
s32 func_020a74d8();
s32 func_020a6f30();
s32 func_020b7be4();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
extern M2C_UNK data_021ec7a8;

void func_ov089_022261a4(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];

    func_ov089_022262f0(arg0);
    if ((func_020a74d8(arg1) != 0) && (func_020a6f30(arg1) != 0) && (func_020b7be4(arg1) > 0x1E)) {
        func_020a6b2c(spC, arg1);
        func_020a7e60(sp2C, &data_021ec7a8, spC, 4, 1);
        func_020aa8d0(arg0 + 0x2C0, sp2C);
        func_020aa800(sp2C);
        func_020a6bcc(spC);
        if (arg2 != 0) {
            func_020aa758(sp20, arg0 + 0x2C0);
            func_02002008(sp8, 1);
            func_020a7f1c(&data_021ec7a8, sp20, 9, 0, sp8, 0);
            func_020aa800(sp20);
            return;
        }
        func_020aa758(sp14, arg0 + 0x2C0);
        func_02002008(sp8, 1);
        func_020a7f1c(&data_021ec7a8, sp14, 9, 2, sp8, 0);
        func_020aa800(sp14);
    }
}
