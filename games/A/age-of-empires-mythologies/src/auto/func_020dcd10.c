/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020db778();                          /* extern */

s32 func_020dcd10(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x2C) == 0) {
        var_r0 = func_020db778(arg0 + 0x10);
        if (var_r0 <= 0) {
            return 0;
        }
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    var_r0 = 0;
    return var_r0;
}
