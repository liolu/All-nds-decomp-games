/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a3818();
void func_020a7edc();
void func_020aa8d0();
void func_020aa800();
void func_020aa758();
void func_020a8108();
void func_02002008();
void func_020a7f1c();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov056_0222b188;

void func_ov056_02227bb4(s32 arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];

    func_020a3818(sp3C, &data_ov056_0222b188);
    func_020a7edc(sp30, &data_021ec7a8, sp3C, 1, 1);
    func_020aa8d0(arg0 + 0x2650, sp30);
    func_020aa800(sp30);
    func_020aa758(sp18, arg0 + 0x2650);
    func_020a3818(sp24, &data_ov056_0222b188);
    func_020a8108(&data_021ec7a8, sp24, 0, 0x4D7, 7, sp18);
    func_020aa800(sp18);
    func_020aa758(spC, arg0 + 0x2650);
    func_02002008(sp8, 1);
    func_020a7f1c(&data_021ec7a8, spC, 7, 1, sp8, 0);
    func_020aa800(spC);
}
