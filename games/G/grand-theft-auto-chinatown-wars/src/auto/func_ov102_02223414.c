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

void func_ov102_02223414(s32 arg0) {
    s32 spA0[3];
    s32 sp94[3];
    s32 sp88[3];
    s32 sp7C[3];
    s32 sp70[3];
    s32 sp64[3];
    s32 sp60[1];
    s32 sp5C[1];
    s32 sp58[1];
    s32 sp54[1];
    s32 sp50[1];
    s32 sp4C[1];
    s32 sp48[1];
    s32 sp44[1];
    s32 sp40[1];
    s32 sp38[2];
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

    func_02001970(sp60, 0x6000);
    func_02001970(sp5C, 0x10000);
    func_02001970(sp58, 0);
    func_02001c34(spA0, sp60, sp5C, sp58);
    func_ov102_02223254(arg0, 0, 0x15, spA0, 0xF);
    func_02001970(sp54, 0xFFFFA800);
    func_02001970(sp50, 0xD000);
    func_02001970(sp4C, 0);
    func_02001c34(sp94, sp54, sp50, sp4C);
    func_ov102_02223254(arg0, 1, 0x15, sp94, 0);
    func_02001970(sp48, 0x800);
    func_02001970(sp44, 0xC800);
    func_02001970(sp40, 0);
    func_02001c34(sp88, sp48, sp44, sp40);
    func_ov102_02223254(arg0, 2, 0x15, sp88, 5);
    func_ov102_022232dc(sp38, func_ov102_02223310(arg0 + 0x3C, 1));
    func_02001970(sp34, 0xFFFF2000);
    func_02001970(sp30, 0xC000);
    func_02001970(sp2C, 0);
    func_02001c34(sp7C, sp34, sp30, sp2C);
    func_ov102_02223318(arg0, 0, sp38, sp7C, 0x32);
    func_020b01b8(sp38);
    func_ov102_022232dc(sp24, func_ov102_02223310(arg0 + 0x3C, 0));
    func_02001970(sp20, 0x7000);
    func_02001970(sp1C, 0x9000);
    func_02001970(sp18, 0);
    func_02001c34(sp70, sp20, sp1C, sp18);
    func_ov102_02223318(arg0, 1, sp24, sp70, 0x37);
    func_020b01b8(sp24);
    func_ov102_022232dc(sp10, func_ov102_02223310(arg0 + 0x3C, 1));
    func_02001970(spC, 0xFFFFE000);
    func_02001970(sp8, 0x7000);
    func_02001970(sp4, 0);
    func_02001c34(sp64, spC, sp8, sp4);
    func_ov102_02223318(arg0, 2, sp10, sp64, -0x55);
    func_020b01b8(sp10);
    func_ov102_022233b8(arg0);
}
