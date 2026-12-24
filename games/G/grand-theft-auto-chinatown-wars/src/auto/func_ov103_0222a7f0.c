/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6d30();    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ad658();                    /* extern */
M2C_UNK func_020b40d4();                    /* extern */
extern M2C_UNK data_ov103_0222db88;

void func_ov103_0222a7f0(s32 arg0) {
    s32 sp0[3];

    if (func_020a74d8(arg0 + 0x1B4) != 0) {
        func_020a3818(sp0, &data_ov103_0222db88);
        func_020a6d30(arg0 + 0x1B4, sp0, 0, 0);
        func_020b40d4(arg0 + 0x1B4, 0x10E);
        func_020ad658(arg0 + 0x1B4, 0x1F);
    }
}
