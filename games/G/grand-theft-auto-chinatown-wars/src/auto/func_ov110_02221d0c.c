/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_ov110_02221d4c();        /* extern */
extern M2C_UNK data_ov110_022241e8;

void func_ov110_02221d0c(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020a3818(sp8, &data_ov110_022241e8);
    func_ov110_02221d4c(arg0, sp8);
    func_020b400c(sp0, arg0 + 0x4C);
    func_020ac968(arg0 + 0x44, sp0, 0x10D00000);
    func_020a2660(sp0);
}
