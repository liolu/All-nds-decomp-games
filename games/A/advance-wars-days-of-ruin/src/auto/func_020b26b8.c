#include "m2c.h"

extern void *data_02128690;

u8 func_020b26b8(void) {
    u8 var_r0;

    if (M2C_FIELD(data_02128690, u8 *, 0x26) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
