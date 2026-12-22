/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020e0f80();            /* extern */
s32 func_020e1058();                        /* extern */

s32 func_020e0f2c(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = 0;
    if (func_020e1058(arg0 + 0x50, arg1 + 0x50) != 0) {
        var_r4 = 1;
    }
    if (M2C_FIELD(arg0, u8 *, 0x7F) != arg2) {
        var_r4 = 1;
    }
    func_020e0f80(arg0, arg1, arg2);
    return var_r4;
}
