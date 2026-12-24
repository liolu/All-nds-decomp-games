/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7564();              /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
extern M2C_UNK data_ov051_0222d5a0;
extern M2C_UNK data_ov051_0222d5b8;

void func_ov051_02222d18(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];

    func_020a3818(spC, &data_ov051_0222d5a0);
    func_020ac720(arg0 + 0x3C, spC, 0x100000);
    func_020abf90(arg0 + 0x3C, 1);
    func_020a3818(sp0, &data_ov051_0222d5b8);
    func_020a7564(arg0 + 0x34, sp0);
}
