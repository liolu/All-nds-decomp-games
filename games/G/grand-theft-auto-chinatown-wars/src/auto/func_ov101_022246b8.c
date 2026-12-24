/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_ov101_022245a4();                      /* extern */
M2C_UNK func_ov101_022246b0();              /* extern */
extern M2C_UNK data_ov101_0222b6d8;

void func_ov101_022246b8(s32 arg0) {
    s32 sp0[3];
    s32 var_r4;

    func_020a3818(sp0, &data_ov101_0222b6d8);
    func_020ac720(arg0 + 0x50, sp0, 0x100000);
    var_r4 = 0;
    do {
        func_ov101_022246b0(arg0 + 0x58, var_r4);
        func_ov101_022245a4();
        var_r4 += 1;
    } while (var_r4 < 2);
}
