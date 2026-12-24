#include "m2c.h"

s32 func_020032b0(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2C);
    if ((temp_r0 != 3) && (temp_r0 != 4)) {
        return 1;
    }
    return 0;
}
