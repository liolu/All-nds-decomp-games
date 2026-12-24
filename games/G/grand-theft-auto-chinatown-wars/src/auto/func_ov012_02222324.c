/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
extern M2C_UNK data_021ec7a8;

void func_ov012_02222324(void *arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp8[1];

    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a6b2c(spC, arg0 + 0x1C);
        func_020a7e60(sp20, &data_021ec7a8, spC, 4, 1);
        func_020aa8d0(arg0 + 0x24, sp20);
        func_020aa800(sp20);
        func_020a6bcc(spC);
        func_020aa758(sp14, arg0 + 0x24);
        func_02002008(sp8, 1);
        func_020a7f1c(&data_021ec7a8, sp14, 9, 0, sp8, 0);
        func_020aa800(sp14);
        M2C_FIELD(arg0, s8 *, 0x91) = 0;
    }
}
