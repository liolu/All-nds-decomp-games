/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020bf4f0();   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov056_0222b194;
extern M2C_UNK data_ov056_0222b1ac;

void func_ov056_02221bf4(void) {
    s32 spC[3];
    s32 sp0[3];

    func_020a3818(spC, &data_ov056_0222b1ac);
    func_020bf4f0(&data_021ebfe9, spC, 1);
    func_020a3818(sp0, &data_ov056_0222b194);
    func_020ac720(&data_021ec67c, sp0, 0x100000);
}
