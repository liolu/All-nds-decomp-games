#include "m2c.h"

s32 func_020c8020();                                /* extern */

u8 func_020c7eb8(s32 arg0) {
    u8 var_r0;

    if ((arg0 < 0xE1) || (arg0 >= 0x1A9)) {
        return 0U;
    }
    if (func_020c8020() != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
