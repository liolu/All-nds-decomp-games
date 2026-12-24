/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_02002008(...);
void func_020a3818(...);
void func_020a15b0(...);
void func_020c00b4(...);
s32 func_020a17c8(...);
void func_ov036_022245b4(...);
void func_ov036_02225398(...);
void func_020b01b8(...);
void func_020abd84(...);
void func_020abdb8(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov036_022267a4;
extern M2C_UNK data_ov036_022267b0;
extern M2C_UNK data_ov036_022267bc;
extern M2C_UNK data_ov036_022267c8;

void func_ov036_022252cc(s32 arg0) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_02002008(sp1C, 5);
    func_020a3818(sp50, &data_ov036_022267bc);
    func_020a15b0(sp14, sp50, sp1C, 0, 0);
    func_020a3818(sp44, &data_ov036_022267a4);
    func_020c00b4(&data_021ebfe9, sp14, sp44, 0x55);
    func_020a17c8(sp14);
    func_ov036_022245b4(spC, arg0 + 0x614);
    func_020a3818(sp38, &data_ov036_022267c8);
    func_ov036_02225398(arg0 + 0x1C, sp38, -0xA, spC);
    func_020b01b8(spC);
    func_ov036_022245b4(sp4, arg0 + 0x61C);
    func_020a3818(sp2C, &data_ov036_022267b0);
    func_ov036_02225398(arg0 + 0x1C, sp2C, 0xC8, sp4);
    func_020b01b8(sp4);
    func_020a3818(sp20, &data_ov036_022267bc);
    func_020abd84(&data_021ec67c, sp20, 1);
    func_020abdb8(&data_021ec67c, 0xFA);
}
}
