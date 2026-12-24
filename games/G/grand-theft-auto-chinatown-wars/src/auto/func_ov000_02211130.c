/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_ov000_0221115c();   /* extern */
extern M2C_UNK data_ov000_02213f98;

void func_ov000_02211130(s32 arg0, s32 arg1) {
    s32 sp0[3];

    if (arg1 == 0x37E) {
        func_020a3818(sp0, &data_ov000_02213f98);
        func_ov000_0221115c(arg0, sp0, 3);
    }
}
