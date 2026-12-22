#include "m2c.h"

u8 func_020d04d4(s32 arg0, s32 arg1) {
    u8 var_r0;

    if ((arg0 & 0x1F) == arg1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
