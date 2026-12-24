/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020bcdb4(); /* extern */
M2C_UNK func_020bd22c(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_022296e8;
extern M2C_UNK data_ov093_02229718;
extern M2C_UNK data_ov093_02229724;
extern M2C_UNK data_ov093_02229808;

void func_ov093_0222634c(s32 arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_020a3818(sp40, &data_ov093_02229718);
    func_020abd84(&data_021ec67c, sp40, 1);
    func_020abdb8(&data_021ec67c, 0x2D);
    func_020bcdb4(sp14, &data_021ebfe9, 6, 0xD, 0);
    func_020abc28(arg0 + 0x40, sp14);
    func_02016c68(sp14);
    func_020a3818(sp34, &data_ov093_02229724);
    func_020abd84(arg0 + 0x40, sp34, 1);
    func_020abdb8(arg0 + 0x40, 0xD7);
    func_020bd22c(spC, &data_021ebfe9, 0x21, 0);
    func_020a68dc(arg0 + 0x58, spC);
    func_02016cf4(spC);
    func_020a3818(sp28, &data_ov093_02229808);
    func_020a6d30(arg0 + 0x58, sp28, 0, 0);
    func_020b40d4(arg0 + 0x58, 0x14);
    func_020bd22c(sp4, &data_021ebfe9, 0x22, 0);
    func_020a68dc(arg0 + 0x60, sp4);
    func_02016cf4(sp4);
    func_020a3818(sp1C, &data_ov093_022296e8);
    func_020a6d30(arg0 + 0x60, sp1C, 0, 0);
    func_020a2e2c(1, 0);
}
