/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210f478();             /* extern */

void func_0200ebd4(void *arg0, s32 arg1) {
    u32 sp0;
    s32 var_r2;

    if (arg1 == 2) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    sp0 = (u32) ((u32) (M2C_FIELD(arg0, s32 *, 8) << 0x10) >> 0xD) >> (4 - var_r2);
    func_0210f478(0x2B, &sp0, 1);
}
