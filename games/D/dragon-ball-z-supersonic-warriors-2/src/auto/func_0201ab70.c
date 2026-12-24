#include "m2c.h"

extern void *data_020d5ffc;

u8 func_0201ab70(void) {
    u8 var_r0;

    if (M2C_FIELD(data_020d5ffc, u8 *, 0xCBD) == 0xFF) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
