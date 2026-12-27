#include "m2c.h"

s32 func_0203a4f4(s32 arg0) {
    s32 var_r0;
    s32 var_r1;

    if ((arg0 >= 0x22) && (arg0 <= 0x24)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if ((arg0 >= 0x2C) && (arg0 <= 0x2E)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((var_r1 | var_r0) != 0) {
        return 1;
    }
    return 0;
}
