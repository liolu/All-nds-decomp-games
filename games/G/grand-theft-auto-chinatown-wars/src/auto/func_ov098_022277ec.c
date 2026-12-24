/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a6d30();    /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020bd22c(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov098_0222d494;

void func_ov098_022277ec(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020bd22c(sp0, &data_021ebfe9, 1, 0);
    func_020a68dc(arg0 + 0x1C28, sp0);
    func_02016cf4(sp0);
    func_020a3818(sp8, &data_ov098_0222d494);
    func_020a6d30(arg0 + 0x1C28, sp8, 0, 0);
    func_020b40d4(arg0 + 0x1C28, 0x140);
    func_020a719c(arg0 + 0x1C28, 1);
}
