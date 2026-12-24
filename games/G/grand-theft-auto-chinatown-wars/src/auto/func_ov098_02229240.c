/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
void func_020abcc4();
s32 func_020a2a14();
void func_02016c74();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020aa758();
void func_02001970();
void func_020a7f1c();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov098_02229240(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 temp_r5;

    if (func_020a74d8(arg0 + 0x1AA8) != 0) {
        func_020abcc4(sp14, &data_021ec67c);
        temp_r5 = func_020a2a14(sp14, arg0 + 0x1AA8);
        func_02016c74(sp14);
        if (temp_r5 != 0) {
            func_020a6b2c(spC, arg0 + 0x1AA8);
            func_020a7e60(sp28, &data_021ec7a8, spC, 4, 1);
            func_020aa8d0(arg0 + 0x1AB0, sp28);
            func_020aa800(sp28);
            func_020a6bcc(spC);
            func_020aa758(sp1C, arg0 + 0x1AB0);
            func_02001970(sp8, 0x800);
            func_020a7f1c(&data_021ec7a8, sp1C, 0xA, 0, sp8, 0);
            func_020aa800(sp1C);
        }
    }
}
