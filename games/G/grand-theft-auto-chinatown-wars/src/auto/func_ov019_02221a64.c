/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();
s32 func_020aa570();
s32 func_020a6f30();
void func_020a6b2c();
void func_020a7e60();
void func_020aa8d0();
void func_020aa800();
void func_020a6bcc();
s32 func_ov019_02221bec();
void func_020aa758();
void func_02001970();
void func_020a7f1c();
extern M2C_UNK data_021ec7a8;

void func_ov019_02221a64(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020aa570(arg0 + 0x2C) == 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020a6b2c(sp10, arg0 + 0x1C);
        func_020a7e60(sp30, &data_021ec7a8, sp10, 4, 1);
        func_020aa8d0(arg0 + 0x2C, sp30);
        func_020aa800(sp30);
        func_020a6bcc(sp10);
        if (func_ov019_02221bec(arg0) != 0) {
            func_020aa758(sp24, arg0 + 0x2C);
            func_02001970(spC, 0xC00);
            func_020a7f1c(&data_021ec7a8, sp24, 9, 0, spC, 0);
            func_020aa800(sp24);
            return;
        }
        func_020aa758(sp18, arg0 + 0x2C);
        func_02001970(sp8, 0xC00);
        func_020a7f1c(&data_021ec7a8, sp18, 5, 0, sp8, 0);
        func_020aa800(sp18);
    }
}
