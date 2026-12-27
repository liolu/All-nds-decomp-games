#include "m2c.h"

s32 func_02014db4(s32 arg0, void *arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg1, s32 *, 4);
    if (temp_r0 <= 4) {
        return 0;
    }
    if (temp_r0 <= 9) {
        return 1;
    }
    if (temp_r0 <= 0xE) {
        return 2;
    }
    return 0;
}
