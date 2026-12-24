/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020aa570(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_02002008(...);
void func_020aa9e0(...);
void func_020aa654(...);
void func_020aa9f0(...);
void func_020aa758(...);
void func_020a7f1c(...);
extern M2C_UNK data_021ec7a8;

void func_ov105_02226628(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];

    if (func_020aa570(arg0 + 0x50) == 0) {
        func_020a7edc(sp1C, &data_021ec7a8, arg0 + 0x40, 1, 1);
        func_020aa8d0(arg0 + 0x50, sp1C);
        func_020aa800(sp1C);
        func_02002008(spC, 3);
        func_020aa9e0(arg0 + 0x50, spC);
        func_020aa654(arg0 + 0x50, 1);
        func_020aa9f0(arg0 + 0x50, 1);
        func_020aa758(sp10, arg0 + 0x50);
        func_02002008(sp8, 1);
        func_020a7f1c(&data_021ec7a8, sp10, 7, 0, sp8, 0);
        func_020aa800(sp10);
    }
}
}
