#include "m2c.h"

s32 func_020739e4(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x37C);
    if ((temp_r0 >= 1) && (temp_r0 < 8)) {
        return 1;
    }
    return 0;
}
