/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_ov089_022288ec(); /* extern */
extern M2C_UNK data_ov089_02229240;
extern M2C_UNK data_ov089_0222924c;

void func_ov089_022288bc(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];

    func_020a3818(sp0, &data_ov089_0222924c);
    func_020a3818(spC, &data_ov089_02229240);
    func_ov089_022288ec(arg0 + 0x1C, spC, sp0);
}
