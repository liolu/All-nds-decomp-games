/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_020bf4f0();   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov094_02225e0c;

void func_ov094_02221e4c(void) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov094_02225e0c);
    func_020bf4f0(&data_021ebfe9, sp0, 0);
    func_020ad194(&data_021ec67c);
}
