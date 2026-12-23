/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020436d8(u32 arg0, s32 arg1) {
    s32 var_r0;

    if (arg1 < 0) {
        return 1;
    }
    if (arg0 < 5U) {
        var_r0 = 1;
        if (arg1 < 5) {
            return 0;
        }
        /* Duplicate return node #22. Try simplifying control flow for better match */
        return var_r0;
    }
    if (arg0 < 9U) {
        if ((arg1 < 5) || (arg1 >= 9)) {
            return 1;
        }
        return 0;
    }
    if (arg0 < 0xDU) {
        if ((arg1 < 9) || (arg1 >= 0xD)) {
            return 1;
        }
        return 0;
    }
    if (arg0 < 0x11U) {
        if ((arg1 < 0xD) && (arg1 >= 0x11)) {
            return 1;
        }
        return 0;
    }
    var_r0 = 1;
    if (arg1 >= 0x11) {
        var_r0 = 0;
    }
    return var_r0;
}
