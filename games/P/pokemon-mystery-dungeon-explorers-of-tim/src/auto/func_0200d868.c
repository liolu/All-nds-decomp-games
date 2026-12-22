#include "m2c.h"

u8 func_0200d868(s32 arg0) {
    u8 var_r0;

    if (arg0 < 0x77) {
        return 0U;
    }
    if (arg0 <= 0x88) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
