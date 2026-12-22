#include "m2c.h"

extern void *data_020a92ac;

void func_02046ec8(u16 *arg0) {
    s32 var_r1;

    if (M2C_FIELD(data_020a92ac, u8 *, 0xA3E4) == 1) {
        var_r1 = 4;
    } else {
        var_r1 = 2;
    }
    *arg0 &= ~var_r1;
}
