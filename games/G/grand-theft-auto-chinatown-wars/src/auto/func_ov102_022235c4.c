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

void func_ov102_022235c4(s32 arg0) {
    s32 spD8[3];
    s32 spCC[3];
    s32 spC0[3];
    s32 spB4[3];
    s32 spA8[3];
    s32 sp9C[3];
    s32 sp90[3];
    s32 sp84[3];
    s32 sp80[1];
    s32 sp7C[1];
    s32 sp78[1];
    s32 sp74[1];
    s32 sp70[1];
    s32 sp6C[1];
    s32 sp68[1];
    s32 sp64[1];
    s32 sp60[1];
    s32 sp5C[1];
    s32 sp58[1];
    s32 sp54[1];
    s32 sp4C[2];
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

    func_02001970(sp80, 0xFFFFF000);
    func_02001970(sp7C, 0x19000);
    func_02001970(sp78, 0);
    func_02001c34(spD8, sp80, sp7C, sp78);
    func_ov102_02223254(arg0, 0, 0xD, spD8, 0x73);
    func_02001970(sp74, 0xFFFFD000);
    func_02001970(sp70, 0x13000);
    func_02001970(sp6C, 0);
    func_02001c34(spCC, sp74, sp70, sp6C);
    func_ov102_02223254(arg0, 1, 0xD, spCC, 0x5F);
    func_02001970(sp68, 0xFFFFC000);
    func_02001970(sp64, 0x2000);
    func_02001970(sp60, 0);
    func_02001c34(spC0, sp68, sp64, sp60);
    func_ov102_02223254(arg0, 2, 0xD, spC0, 0x57);
    func_02001970(sp5C, 0xFFFFC800);
    func_02001970(sp58, 0xFFFFB000);
    func_02001970(sp54, 0);
    func_02001c34(spB4, sp5C, sp58, sp54);
    func_ov102_02223254(arg0, 3, 0xD, spB4, 0x5F);
    func_ov102_022232dc(sp4C, func_ov102_02223310(arg0 + 0x3C, 2));
    func_02001970(sp48, 0xFFFFA800);
    func_02001970(sp44, 0xF000);
    func_02001970(sp40, 0);
    func_02001c34(spA8, sp48, sp44, sp40);
    func_ov102_02223318(arg0, 0, sp4C, spA8, -0x14);
    func_020b01b8(sp4C);
    func_ov102_022232dc(sp38, func_ov102_02223310(arg0 + 0x3C, 1));
    func_02001970(sp34, 0);
    func_02001970(sp30, 0x8000);
    func_02001970(sp2C, 0);
    func_02001c34(sp9C, sp34, sp30, sp2C);
    func_ov102_02223318(arg0, 1, sp38, sp9C, 0xC3);
    func_020b01b8(sp38);
    func_ov102_022232dc(sp24, func_ov102_02223310(arg0 + 0x3C, 3));
    func_02001970(sp20, 0xFFFD1000);
    func_02001970(sp1C, 0xFFFF4000);
    func_02001970(sp18, 0);
    func_02001c34(sp90, sp20, sp1C, sp18);
    func_ov102_02223318(arg0, 2, sp24, sp90, 0x5F);
    func_020b01b8(sp24);
    func_ov102_022232dc(sp10, func_ov102_02223310(arg0 + 0x3C, 3));
    func_02001970(spC, 0xFFFCC000);
    func_02001970(sp8, 0xFFFF0000);
    func_02001970(sp4, 0);
    func_02001c34(sp84, spC, sp8, sp4);
    func_ov102_02223318(arg0, 3, sp10, sp84, -0x5F);
    func_020b01b8(sp10);
    func_ov102_022233b8(arg0);
}
