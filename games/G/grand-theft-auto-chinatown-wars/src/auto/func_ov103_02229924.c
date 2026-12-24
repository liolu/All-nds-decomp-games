/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ab644();              /* extern */
M2C_UNK func_020bf39c();   /* extern */
M2C_UNK func_ov103_02229964();                   /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov103_0222dc60;

void func_ov103_02229924(s32 arg0) {
    s32 sp0[3];

    func_020a2e2c(1, 0);
    func_020ab644(&data_021ebfe3, 1);
    func_020a3818(sp0, &data_ov103_0222dc60);
    func_020bf39c(&data_021ebfe9, sp0, 1);
    func_ov103_02229964(arg0);
}
