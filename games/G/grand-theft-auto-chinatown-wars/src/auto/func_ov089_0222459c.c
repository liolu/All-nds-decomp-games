/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020b8618();                    /* extern */
extern M2C_UNK data_ov089_0222912c;

void func_ov089_0222459c(s32 arg0) {
    s32 sp0[3];

    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_020b8618(arg0 + 0x44, 0);
    }
    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_020a3818(sp0, &data_ov089_0222912c);
        func_020ac720(arg0 + 0x4C, sp0, 0x100000);
    }
}
