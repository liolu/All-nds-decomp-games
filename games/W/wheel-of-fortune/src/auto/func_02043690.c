/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02043690(u32 arg0, s32 arg1) {
    s32 var_r0;

    if (arg1 < 0) {
        return 1;
    }
    if (arg0 < 4U) {
        var_r0 = 1;
        if (arg1 < 4) {
            return 0;
        }
        /* Duplicate return node #17. Try simplifying control flow for better match */
        return var_r0;
    }
    if (arg0 < 0xAU) {
        if ((arg1 < 4) || (arg1 >= 0xA)) {
            return 1;
        }
        return 0;
    }
    if (arg0 < 0xFU) {
        if ((arg1 < 0xA) || (arg1 >= 0xF)) {
            return 1;
        }
        return 0;
    }
    var_r0 = 1;
    if (arg1 >= 0xF) {
        var_r0 = 0;
    }
    return var_r0;
}
