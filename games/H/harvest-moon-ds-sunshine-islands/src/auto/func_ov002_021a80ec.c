#include "m2c.h"

s32 func_ov002_021a80ec(void *arg0) {
    s8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s8 *, 0x18);
    if (temp_r1 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s8 *, 0x18) = (s8) (temp_r1 - 1);
    return 1;
}
