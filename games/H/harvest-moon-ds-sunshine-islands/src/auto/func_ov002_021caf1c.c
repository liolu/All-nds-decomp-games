#include "m2c.h"

s32 func_ov002_021caf1c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x3C);
    if (temp_r1 < 0x1F) {
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (temp_r1 + 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x3C) == 0x1F) {
        return 1;
    }
    return 0;
}
