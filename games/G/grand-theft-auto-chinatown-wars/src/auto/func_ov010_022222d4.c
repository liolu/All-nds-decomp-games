/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020aa570();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_020aa758();
void func_02002008();
void func_020a7f1c();
void func_02001ff8();
void func_020a8108();
extern M2C_UNK data_021ec7a8;

void func_ov010_022222d4(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];

    if (func_020aa570(arg0 + 0x30) == 0) {
        func_020a7edc(sp30, &data_021ec7a8, arg0 + 0x4C, 1, 1);
        func_020aa8d0(arg0 + 0x30, sp30);
        func_020aa800(sp30);
        func_020aa758(sp24, arg0 + 0x30);
        func_02002008(sp8, 1);
        func_020a7f1c(&data_021ec7a8, sp24, 7, 0, sp8, 0);
        func_020aa800(sp24);
        func_020aa758(spC, arg0 + 0x30);
        func_02001ff8(sp18, arg0 + 0x4C);
        func_020a8108(&data_021ec7a8, sp18, 0, 0x4C6, 7, spC);
        func_020aa800(spC);
    }
}
