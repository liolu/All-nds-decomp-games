/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac720();         /* extern */
extern M2C_UNK data_ov108_0222d07c;

void func_ov108_022245b4(s32 arg0) {
    s32 sp18[3];

    if (func_020a74d8(arg0 + 0x34) != 0) {
        func_020a7004(arg0 + 0x34, 1, 1, 1, 1, 1, 1, 1, 1, 0);
        func_020a719c(arg0 + 0x34, 1);
        func_020a3818(sp18, &data_ov108_0222d07c);
        func_020ac720(arg0 + 0x34, sp18, 0x20D00000);
    }
}
