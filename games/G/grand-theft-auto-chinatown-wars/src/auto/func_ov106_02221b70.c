/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020af454();                         /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov106_02225d64;

void func_ov106_02221b70(s32 arg0) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov106_02225d64);
    func_020abd84(&data_021ec67c, sp0, 1);
    func_020abdb8(&data_021ec67c, -0x6E);
    func_020a239c(func_020a1988(0), 0);
    func_020a3b24(0, 1);
    func_020a239c(func_020a1988(0), 0);
    func_020af454(arg0);
    func_02016c80(arg0 + 0x60);
}
