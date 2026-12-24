#include "m2c.h"

M2C_UNK func_01ff924c(s32, void *, M2C_UNK);        /* extern */
s32 func_0208acb8(s32);                             /* extern */
M2C_UNK func_0208b218(void *, u32);                 /* extern */

void func_020714b8(void *arg0, u32 arg1) {
    u32 var_r4;

    var_r4 = arg1;
    func_0208acb8(M2C_FIELD(arg0, s32 *, 4));
    if (var_r4 > 0x1FU) {
        var_r4 = 0x1F;
    }
    M2C_FIELD(arg0, u32 *, 0x4C) = var_r4;
    func_0208b218(arg0 + 8, var_r4);
    func_01ff924c(func_0208acb8(M2C_FIELD(arg0, s32 *, 4)), arg0 + 8, 0x1F0000);
}
