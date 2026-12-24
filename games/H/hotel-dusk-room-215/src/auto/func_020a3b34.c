#include "m2c.h"

s32 func_020a3b34(void *arg0) {
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u16 *, 6);
    if ((u32) temp_r2 < (u32) M2C_FIELD(arg0, u16 *, 4)) {
        M2C_FIELD(arg0, u16 *, 6) = (u16) (temp_r2 + 1);
    }
    if ((u32) M2C_FIELD(arg0, u16 *, 6) >= (u32) M2C_FIELD(arg0, u16 *, 4)) {
        return 0;
    }
    return 1;
}
