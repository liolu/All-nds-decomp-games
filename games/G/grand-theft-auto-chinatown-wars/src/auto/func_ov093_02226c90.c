/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a1664();                    /* extern */
M2C_UNK func_020a1674();                    /* extern */
M2C_UNK func_020a17e8(); /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020bd22c(); /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_020be2e8();        /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov093_02226c90(s32 arg0) {
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];

    func_020a17e8(arg0 + 0xEA4, 1, 1, 1, 0, 0);
    func_020a17e8(arg0 + 0xEAC, 1, 1, 1, 1, 0);
    func_020a1674(arg0 + 0xEAC, 1);
    func_020a1664(arg0 + 0xEAC, 1);
    func_020bde44(&data_021ebfe9, 0, 0);
    func_020bde74(&data_021ebfe9, 0, 0);
    func_02001970(sp1C, 0x15000);
    func_020be2e8(&data_021ebfe9, sp1C);
    func_020bd22c(sp14, &data_021ebfe9, 0x5C, 0);
    func_020a68dc(arg0 + 0xEB4, sp14);
    func_02016cf4(sp14);
    func_02001970(sp10, 0xFFB50000);
    func_02001970(spC, 0xFFBFA000);
    func_02001970(sp8, 0);
    func_02001c34(sp20, sp10, spC, sp8);
    func_020a6d30(arg0 + 0xEB4, sp20, 0, 0);
}
