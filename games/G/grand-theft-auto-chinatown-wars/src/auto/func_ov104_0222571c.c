/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_ov104_02225754(); /* extern */
extern M2C_UNK data_ov104_0222b260;
extern M2C_UNK data_ov104_0222b26c;

void func_ov104_0222571c(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];

    if (func_020aa570(arg0 + 0x2C) == 0) {
        func_020a3818(sp0, &data_ov104_0222b26c);
        func_020a3818(spC, &data_ov104_0222b260);
        func_ov104_02225754(arg0 + 0x2C, spC, sp0);
    }
}
