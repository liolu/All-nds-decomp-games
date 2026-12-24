/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a7d34();                   /* extern */
M2C_UNK func_020aac40();              /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020bd3f8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov098_0222d404;

void func_ov098_02228364(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020bd3f8(sp0, &data_021ebfe9, 0x52, 0);
    func_020aac40(arg0 + 0x1C, sp0);
    func_020a7d34(sp0);
    func_020a3818(sp8, &data_ov098_0222d404);
    func_020a6d30(arg0 + 0x1C, sp8, 0, 0);
    func_020b40d4(arg0 + 0x1C, 0x10E);
}
