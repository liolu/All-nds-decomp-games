#include "m2c.h"

s32 func_0206b14c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x2B8);
    if ((temp_r1 >= 1) && (temp_r1 <= 0x1A9)) {
        return 1;
    }
    return 0;
}
