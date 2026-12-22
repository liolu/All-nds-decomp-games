#include "m2c.h"

u8 func_02049628(s32 arg0) {
    u8 var_r0;

    if (arg0 == 0x55AA) {
        return 1U;
    }
    if (arg0 == 0x5AA5) {
        return 1U;
    }
    if (arg0 < 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
