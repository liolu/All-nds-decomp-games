/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020bcdb4(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov098_0222d4b8;
extern M2C_UNK data_ov098_0222d4d0;
extern M2C_UNK data_ov098_0222d4dc;

void func_ov098_02226cd4(s32 arg0) {
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];

    func_020a3818(sp24, &data_ov098_0222d4dc);
    func_020abd84(&data_021ec67c, sp24, 1);
    func_020abdb8(&data_021ec67c, 0x1E);
    func_020bcdb4(sp4, &data_021ebfe9, 6, 7, 0);
    func_020abc28(arg0 + 0x3C, sp4);
    func_02016c68(sp4);
    func_020a3818(sp18, &data_ov098_0222d4d0);
    func_020abd84(arg0 + 0x3C, sp18, 1);
    func_020abdb8(arg0 + 0x3C, 0xD7);
    func_020a3818(spC, &data_ov098_0222d4b8);
    func_020a6d30(arg0 + 0x44, spC, 1, 1);
    func_020b40d4(arg0 + 0x44, 0xB4);
}
