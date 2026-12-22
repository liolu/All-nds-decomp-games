#include "m2c.h"

extern void **data_027e0058;

u8 func_020d4dd0(void) {
    u8 var_r0;

    if (!(M2C_FIELD(*data_027e0058, u8 *, 0x5154) & 0xF)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
