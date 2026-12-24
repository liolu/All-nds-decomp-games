#include "m2c.h"

extern void *data_020d5fe4;

u8 func_02018a9c(void) {
    u8 var_r0;

    if ((u32) M2C_FIELD(data_020d5fe4, u16 *, 0x26) >= (u32) M2C_FIELD(data_020d5fe4, u16 *, 0x24)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
