/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov102_02223254(); /* extern */
M2C_UNK func_ov102_022232dc();        /* extern */
s32 func_ov102_02223310();                  /* extern */
M2C_UNK func_ov102_02223318(); /* extern */
M2C_UNK func_ov102_022233b8();                   /* extern */

void func_ov102_022230f4(s32 arg0) {
    s32 sp80[3];
    s32 sp74[3];
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp3C[1];
    s32 sp38[1];
    s32 sp34[1];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];

    func_02001970(sp4C, 0xFFFFE000);
    func_02001970(sp48, 0x6000);
    func_02001970(sp44, 0);
    func_02001c34(sp80, sp4C, sp48, sp44);
    func_ov102_02223254(arg0, 0, 0x15, sp80, 0x64);
    func_02001970(sp40, 0xFFFFC000);
    func_02001970(sp3C, 0);
    func_02001970(sp38, 0);
    func_02001c34(sp74, sp40, sp3C, sp38);
    func_ov102_02223254(arg0, 1, 0x15, sp74, 0x5B);
    func_02001970(sp34, 0xFFFFE000);
    func_02001970(sp30, 0xFFFFA000);
    func_02001970(sp2C, 0);
    func_02001c34(sp68, sp34, sp30, sp2C);
    func_ov102_02223254(arg0, 2, 0x15, sp68, 0x52);
    func_ov102_022232dc(sp24, func_ov102_02223310(arg0 + 0x3C, 0));
    func_02001970(sp20, 0x7000);
    func_02001970(sp1C, 0x5800);
    func_02001970(sp18, 0);
    func_02001c34(sp5C, sp20, sp1C, sp18);
    func_ov102_02223318(arg0, 0, sp24, sp5C, 0x55);
    func_020b01b8(sp24);
    func_ov102_022232dc(sp10, func_ov102_02223310(arg0 + 0x3C, 1));
    func_02001970(spC, 0x2000);
    func_02001970(sp8, 0xFFFFD000);
    func_02001970(sp4, 0);
    func_02001c34(sp50, spC, sp8, sp4);
    func_ov102_02223318(arg0, 1, sp10, sp50, -0x28);
    func_020b01b8(sp10);
    func_ov102_022233b8(arg0);
}
