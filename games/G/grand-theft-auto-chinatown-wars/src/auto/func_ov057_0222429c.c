/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020abf64();                    /* extern */
M2C_UNK func_020ac300();                    /* extern */
M2C_UNK func_020ac40c();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov057_0222a014;

void func_ov057_0222429c(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020a2e2c(1, 0);
    func_020bceb8(sp0, &data_021ebfe9, 1, 0);
    func_020abc28(arg0 + 0x38, sp0);
    func_02016c68(sp0);
    func_020a3818(sp8, &data_ov057_0222a014);
    func_020abd84(arg0 + 0x38, sp8, 1);
    func_020abdb8(arg0 + 0x38, 0x5A);
    func_020abf64(arg0 + 0x38, 1);
    func_020ac300(arg0 + 0x38, 0);
    func_020ac40c(arg0 + 0x38, 0);
    func_020acb28(arg0 + 0x38, 1);
    func_020a719c(arg0 + 0x38, 1);
}
