/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201d8c4(void *arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 != 0) && (arg1 < 8)) {
        var_r0 = 1;
        if ((((s32) M2C_FIELD(arg0, u8 *, 0x65) >> arg1) & 1) != 1) {
            return 0;
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return var_r0;
    }
    if (M2C_FIELD(arg0, u8 *, 0x65) == 0) {
        return 1;
    }
    var_r0 = 0;
    return var_r0;
}
