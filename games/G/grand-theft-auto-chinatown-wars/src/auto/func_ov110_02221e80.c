/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020ac720();   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov110_022241e8;
extern M2C_UNK data_ov110_022241f4;

void func_ov110_02221e80(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];

    func_020a3818(spC, &data_ov110_022241e8);
    func_020a6d30(arg0 + 0x4C, spC, 1, 0);
    func_020a3818(sp0, &data_ov110_022241f4);
    func_020ac720(&data_021ec67c, sp0, 0x100000);
}
