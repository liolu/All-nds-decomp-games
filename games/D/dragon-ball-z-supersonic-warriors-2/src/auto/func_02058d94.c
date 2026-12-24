#include "m2c.h"

extern u8 data_020d6210;

u8 func_02058d94(void) {
    u8 var_r0;

    if (data_020d6210 == 5) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
