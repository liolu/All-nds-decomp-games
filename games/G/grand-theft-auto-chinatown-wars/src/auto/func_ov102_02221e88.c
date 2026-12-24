/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();              /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020bd22c(); /* extern */
M2C_UNK func_ov102_02221bd0();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov102_02227944;

void func_ov102_02221e88(s32 arg0) {
    s32 spC[3];
    s32 sp4[2];
    s32 sp0[1];

    func_020bd22c(sp4, &data_021ebfe9, 0x13, 0);
    func_020a68dc(arg0 + 0x20, sp4);
    func_02016cf4(sp4);
    func_020a3818(spC, &data_ov102_02227944);
    func_020a6d30(arg0 + 0x20, spC, 0, 0);
    func_020b40d4(arg0 + 0x20, 0x5A);
    func_02001970(sp0, 0x800);
    func_02001960(arg0 + 0x1C, sp0);
    func_ov102_02221bd0(arg0);
}
