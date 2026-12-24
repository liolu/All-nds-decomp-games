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
void func_020a8108(...);
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov043_02227070;

void func_ov043_02225a38(s32 arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];

    if (func_020aa570(arg0 + 0x2BC) == 0) {
        func_020a3818(sp3C, &data_ov043_02227070);
        func_020a7edc(sp30, &data_021ec7a8, sp3C, 1, 1);
        func_020aa8d0(arg0 + 0x2BC, sp30);
        func_020aa800(sp30);
        func_020aa758(sp24, arg0 + 0x2BC);
        func_02002008(sp8, 1);
        func_020a7f1c(&data_021ec7a8, sp24, 7, 1, sp8, 0);
        func_020aa800(sp24);
        func_020aa758(spC, arg0 + 0x2BC);
        func_020a3818(sp18, &data_ov043_02227070);
        func_020a8108(&data_021ec7a8, sp18, 0, 0x4CA, 7, spC);
        func_020aa800(spC);
    }
}
}
