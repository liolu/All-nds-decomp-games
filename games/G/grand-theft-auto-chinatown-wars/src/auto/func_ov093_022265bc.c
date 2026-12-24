/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020bf4f0();   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_02229664;

void func_ov093_022265bc(s32 arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020af454();
    func_020a6b2c(sp0, &data_021ec67c);
    func_020a7514(arg0 + 0x38, sp0);
    func_020a6bcc(sp0);
    func_020a3818(sp8, &data_ov093_02229664);
    func_020bf4f0(&data_021ebfe9, sp8, 1);
}
