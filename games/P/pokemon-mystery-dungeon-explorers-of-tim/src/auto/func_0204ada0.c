#include "m2c.h"

extern void *data_020a92ac;

void func_0204ada0(u16 *arg0) {
    s32 var_r2;

    if (M2C_FIELD(data_020a92ac, u8 *, 0xA3E4) == 1) {
        var_r2 = 4;
    } else {
        var_r2 = 2;
    }
    *arg0 |= var_r2;
}
