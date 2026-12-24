/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6c10();                   /* extern */
M2C_UNK func_020b1f80();        /* extern */
M2C_UNK func_020b7848();                   /* extern */
extern M2C_UNK data_ov000_0221b8d4;

void func_020c0238(void) {
    s32 sp0[2];

    func_020b7848(sp0);
    func_020b1f80(&data_ov000_0221b8d4, sp0);
    func_020a6c10(sp0);
}
