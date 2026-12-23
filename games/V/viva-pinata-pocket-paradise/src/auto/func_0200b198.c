/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200b258(); /* extern */
s32 func_0200b394();             /* extern */
s32 func_020225b0();                     /* extern */
M2C_UNK func_02028654();          /* extern */

s32 func_0200b198(void *arg0, u8 arg1) {
    s32 var_r6;

    if (((M2C_FIELD(arg0, u8 *, 0x1C1) != 0) || (func_020225b0(arg0, 0) == 0) || (0x20 & M2C_FIELD(arg0, u8 *, 0x50))) &&
        (M2C_FIELD(arg0, u8 *, 0x1C1) != arg1)) {
        if (arg1 != 0) {
            var_r6 = 0x20;
        } else {
            var_r6 = 0x10;
        }
        func_0200b258(arg0, arg0 + 0x1CC, func_0200b394(arg0, arg0 + 0x1CC, 0), 0, var_r6);
        func_02028654(-1, -1, -1, -1);
        M2C_FIELD(arg0, u8 *, 0x1C1) = arg1;
        return 1;
    }
    return 0;
}
