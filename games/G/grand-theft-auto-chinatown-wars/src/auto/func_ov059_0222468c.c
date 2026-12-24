/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_020abe24();    /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020b7dd0();                    /* extern */
s32 func_ov059_022229cc();                  /* extern */
M2C_UNK func_ov059_02224040();                   /* extern */
M2C_UNK func_ov059_022242c4();                   /* extern */
M2C_UNK func_ov059_02224764();                      /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov059_02228fac;
extern M2C_UNK data_ov059_02228ff0;
extern M2C_UNK data_ov059_02228ffc;

void func_ov059_0222468c(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_ov059_02224764();
    func_020a3818(sp28, &data_ov059_02228ffc);
    func_020a6d30(arg0 + 0x2E8, sp28, 0, 0);
    func_020b40d4(arg0 + 0x2E8, -0x46);
    func_020b7dd0(arg0 + 0x2E8, 1);
    func_020a3818(sp1C, &data_ov059_02228fac);
    func_020abe24(func_ov059_022229cc(arg0 + 0x2F0, 0), sp1C, 1, 1);
    func_020a6b2c(sp8, &data_021ec67c);
    func_020a7514(func_ov059_022229cc(arg0 + 0x2F0, 0), sp8);
    func_020a6bcc(sp8);
    func_ov059_022242c4(arg0);
    func_020a3818(sp10, &data_ov059_02228ff0);
    func_020abe24(func_ov059_022229cc(arg0 + 0x2F0, 1), sp10, 1, 1);
    func_020a6b2c(sp0, &data_021ec67c);
    func_020a7514(func_ov059_022229cc(arg0 + 0x2F0, 1), sp0);
    func_020a6bcc(sp0);
    func_ov059_02224040(arg0);
}
