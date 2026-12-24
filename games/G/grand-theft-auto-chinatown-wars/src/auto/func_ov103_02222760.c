/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a719c();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
extern M2C_UNK data_ov103_0222dde0;

void func_ov103_02222760(s32 arg0) {
    s32 sp0[3];

    if (func_020a74d8(arg0 + 0x40) != 0) {
        func_020a3818(sp0, &data_ov103_0222dde0);
        func_020ac720(arg0 + 0x40, sp0, 0x100000);
        func_020a719c(arg0 + 0x40, 1);
        func_020abf90(arg0 + 0x40, 1);
    }
}
