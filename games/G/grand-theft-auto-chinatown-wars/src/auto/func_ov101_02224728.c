/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_020bcdb4(); /* extern */
s32 func_ov101_022246b0();                  /* extern */
M2C_UNK func_ov101_022247fc();        /* extern */
M2C_UNK func_ov101_02224830(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov101_0222b6cc;
extern M2C_UNK data_ov101_0222b708;

void func_ov101_02224728(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];

    func_02016c80(arg0 + 0x38);
    func_020a3818(sp28, &data_ov101_0222b708);
    func_020abd84(&data_021ec67c, sp28, 1);
    func_020abdb8(&data_021ec67c, 0x154);
    func_020bcdb4(sp14, &data_021ebfe9, 6, 7, 0);
    func_020abc28(arg0 + 0x50, sp14);
    func_02016c68(sp14);
    func_020a3818(sp1C, &data_ov101_0222b6cc);
    func_020abd84(arg0 + 0x50, sp1C, 1);
    func_020abdb8(arg0 + 0x50, 0xA0);
    func_ov101_022247fc(spC, arg0 + 0x48);
    func_ov101_02224830(func_ov101_022246b0(arg0 + 0x58, 0), spC, 0, 1, 2);
    func_020b01b8(spC);
    func_ov101_022247fc(sp4, arg0 + 0x48);
    func_ov101_02224830(func_ov101_022246b0(arg0 + 0x58, 1), sp4, 3, 4, 5);
    func_020b01b8(sp4);
    func_020a2e2c(1, 0);
}
