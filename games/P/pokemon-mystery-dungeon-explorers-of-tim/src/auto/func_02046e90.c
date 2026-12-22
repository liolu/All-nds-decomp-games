#include "m2c.h"

extern void *data_020a92ac;

u8 func_02046e90(u16 *arg0) {
    s32 var_r1;
    u8 var_r0;

    if (M2C_FIELD(data_020a92ac, u8 *, 0xA3E4) == 1) {
        var_r1 = 4;
    } else {
        var_r1 = 2;
    }
    if (*arg0 & var_r1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
