#include "m2c.h"

u32 func_020aa100(void *arg0) {
    u32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, u32 *, 0x3C) + 1;
    M2C_FIELD(arg0, u32 *, 0x3C) = temp_r1;
    if (temp_r1 > 0x3FU) {
        M2C_FIELD(arg0, u32 *, 0x3C) = 1U;
    }
    return M2C_FIELD(arg0, u32 *, 0x3C);
}
