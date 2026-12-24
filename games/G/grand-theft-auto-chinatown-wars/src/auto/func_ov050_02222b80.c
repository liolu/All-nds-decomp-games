/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020bd22c(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov050_02229f68;
extern M2C_UNK data_ov050_0222a094;

void func_ov050_02222b80(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_020bd22c(sp8, &data_021ebfe9, 8, 0);
    func_020a68dc(arg0 + 0x58, sp8);
    func_02016cf4(sp8);
    func_020a3818(sp28, &data_ov050_0222a094);
    func_020a6d30(arg0 + 0x58, sp28, 0, 0);
    func_020b40d4(arg0 + 0x58, 0xE1);
    func_020bd22c(sp0, &data_021ebfe9, 0x8D, 0);
    func_020a68dc(arg0 + 0x68, sp0);
    func_02016cf4(sp0);
    func_020a3818(sp1C, &data_ov050_0222a094);
    func_020a6d30(arg0 + 0x68, sp1C, 0, 0);
    func_020b40d4(arg0 + 0x68, 0xE1);
    func_020a3818(sp10, &data_ov050_02229f68);
    func_020abd84(&data_021ec67c, sp10, 1);
    func_020a2e2c(1, 0);
}
