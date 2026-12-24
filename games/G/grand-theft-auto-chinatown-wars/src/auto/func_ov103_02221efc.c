/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020bf4f0();   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov103_0222dc60;

void func_ov103_02221efc(void *arg0) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov103_0222dc60);
    func_020bf4f0(&data_021ebfe9, sp0, 0);
    M2C_FIELD(arg0, s8 *, 0x34) = 1;
}
