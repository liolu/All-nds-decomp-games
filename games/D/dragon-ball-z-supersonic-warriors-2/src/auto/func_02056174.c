#include "m2c.h"

extern u8 data_020d61f0;

u8 func_02056174(void) {
    u8 var_r0;

    if (data_020d61f0 == 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
