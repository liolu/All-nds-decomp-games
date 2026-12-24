#include "m2c.h"

void *func_020805e4(void **arg0, s32 *arg1) {
    void *temp_lr;
    void *temp_r1;

    temp_lr = *arg0;
    *arg1   = M2C_FIELD(temp_lr, u8 *, 0) | (M2C_FIELD(temp_lr, u8 *, 1) << 8) | (M2C_FIELD(temp_lr, u8 *, 2) << 0x10) |
            (M2C_FIELD(temp_lr, u8 *, 3) << 0x18);
    temp_r1 = *arg0 + 4;
    *arg0   = temp_r1;
    return temp_r1;
}
