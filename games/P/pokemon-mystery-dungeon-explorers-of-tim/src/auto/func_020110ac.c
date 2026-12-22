#include "m2c.h"

u8 func_020110ac(s32 arg0) {
    u8 var_r0;

    if (arg0 == 0x163) {
        return 1U;
    }
    if (arg0 == 0x195) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
