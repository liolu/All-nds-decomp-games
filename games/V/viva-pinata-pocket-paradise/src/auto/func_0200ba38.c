/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200b908();         /* extern */
M2C_UNK func_02028654();          /* extern */

s32 func_0200ba38(void *arg0, u8 arg1) {
    s32 var_r2;

    if (M2C_FIELD(arg0, u8 *, 0x1BC) != arg1) {
        if (arg1 != 0) {
            var_r2 = 0x20;
        } else {
            var_r2 = 0x10;
        }
        func_0200b908(arg0, arg0 + 0x2C, var_r2);
        func_02028654(-1, -1, -1, -1);
        M2C_FIELD(arg0, u8 *, 0x1BC) = arg1;
        return 1;
    }
    return 0;
}
