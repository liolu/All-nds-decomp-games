#include "m2c.h"

extern u8 data_0215c3a0;

u8 func_020ab2a4(void) {
    u8 var_r0;

    if (data_0215c3a0 != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
