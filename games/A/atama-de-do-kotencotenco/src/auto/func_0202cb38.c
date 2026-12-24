#include "m2c.h"

s32 func_02006880(s32, s32 *, M2C_UNK);             /* extern */

s32 func_0202cb38(s32 arg0) {
    s32 sp0;
    s32 var_r0;

    if (func_02006880(arg0 + 0x4EC, &sp0, 0) != 0) {
        if (sp0 == 0x64) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
