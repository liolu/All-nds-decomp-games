/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
s32 func_020aa570(...);
void func_020a3818(...);
void func_020a7edc(...);
void func_020aa8d0(...);
void func_020aa800(...);
void func_020aa758(...);
void func_02002008(...);
void func_020a7f1c(...);
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov102_022278f0;

void func_ov102_02224090(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];

    if (func_020aa570(arg0 + 0x94) == 0) {
        func_020a3818(sp24, &data_ov102_022278f0);
        func_020a7edc(sp18, &data_021ec7a8, sp24, 1, 1);
        func_020aa8d0(arg0 + 0x94, sp18);
        func_020aa800(sp18);
        func_020aa758(spC, arg0 + 0x94);
        func_02002008(sp8, 1);
        func_020a7f1c(&data_021ec7a8, spC, 7, 0, sp8, 0);
        func_020aa800(spC);
    }
}
}
