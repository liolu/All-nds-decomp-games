#include "m2c.h"

s32 func_02078df0(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x68);
    if (temp_r0 == 0x23) {
        return 0;
    }
    if ((temp_r0 >= 0x26) && (temp_r0 <= 0x4F)) {
        return 0;
    }
    if (temp_r0 == 0x74) {
        return 0;
    }
    return 1;
}
