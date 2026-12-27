#include "m2c.h"

s32 func_0204ee90(void *arg0) {
    s8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s8 *, 0x10);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, s8 *, 0x10) = (s8) (temp_r1 - 1);
        if (M2C_FIELD(arg0, s8 *, 0x10) == 0) {
            return 1;
        }
    }
    return 0;
}
