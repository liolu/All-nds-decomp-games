/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();              /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020abbdc(); /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020bd22c(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov098_0222d47c;

void func_ov098_02226970(s32 arg0) {
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_020bd22c(sp30, &data_021ebfe9, 0x12, 0);
    func_020a68dc(arg0 + 0x1C, sp30);
    func_02016cf4(sp30);
    func_020a3818(sp50, &data_ov098_0222d47c);
    func_020a6d30(arg0 + 0x1C, sp50, 0, 0);
    func_020b40d4(arg0 + 0x1C, 0);
    func_020a6f74(arg0 + 0x1C, 0);
    func_020a3818(sp44, &data_ov098_0222d47c);
    func_02001c54(arg0 + 0x24, sp44);
    func_02002008(sp24, 0);
    func_02002008(sp28, 0);
    func_02002008(sp2C, 0);
    func_02001c34(sp38, sp2C, sp28, sp24);
    func_02001c54(arg0 + 0x30, sp38);
    func_02001970(sp20, 0x29E000);
    func_02001960(arg0 + 0x3C, sp20);
    func_02001970(sp1C, 0x50000);
    func_02001960(arg0 + 0x40, sp1C);
    func_02001970(sp18, 0xD564);
    func_02001960(arg0 + 0x44, sp18);
    func_02001970(sp14, 0x15000);
    func_02001960(arg0 + 0x48, sp14);
    func_02001970(spC, 0x15000);
    func_02001970(sp8, 0x5C00);
    func_020abbdc(sp10, spC, sp8);
    func_02001960(arg0 + 0x4C, sp10);
    func_02001970(sp4, 0x11000);
    func_02001960(arg0 + 0x50, sp4);
    func_02001970(sp0, 0x1000);
    func_02001960(arg0 + 0x54, sp0);
}
