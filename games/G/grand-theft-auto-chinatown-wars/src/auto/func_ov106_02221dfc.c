/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abf64();              /* extern */
M2C_UNK func_020abf90();              /* extern */
M2C_UNK func_020ac720();   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov106_02225d34;
extern M2C_UNK data_ov106_02225d64;

void func_ov106_02221dfc(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];

    func_020abf90(&data_021ec67c, 0);
    func_020abf64(&data_021ec67c, 1);
    func_020a3818(spC, &data_ov106_02225d64);
    func_020ac720(&data_021ec67c, spC, 0x100000);
    func_020abf90(arg0 + 0x3C, 0);
    func_020abf64(arg0 + 0x3C, 1);
    func_020a3818(sp0, &data_ov106_02225d34);
    func_020ac720(arg0 + 0x3C, sp0, 0x100000);
}
