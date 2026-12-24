/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020aa570();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
void func_02001970();
void func_020aaa90();
extern M2C_UNK data_021ec7a8;

void func_ov057_022280a0(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];

    if (func_020aa570(arg0 + 0x106C) == 0) {
        func_020a6b2c(sp10, arg0 + 0x1064);
        func_020a7e60(sp24, &data_021ec7a8, sp10, 4, 1);
        func_020aa8d0(arg0 + 0x106C, sp24);
        func_020aa800(sp24);
        func_020a6bcc(sp10);
        func_020aa758(sp18, arg0 + 0x106C);
        func_02002008(spC, 1);
        func_020a7f1c(&data_021ec7a8, sp18, 0xB, 0, spC, 0);
        func_020aa800(sp18);
        func_02001970(sp8, 0x1800);
        func_020aaa90(arg0 + 0x106C, sp8);
    }
}
