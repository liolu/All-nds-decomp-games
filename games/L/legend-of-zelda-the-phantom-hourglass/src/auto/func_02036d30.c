#include "m2c.h"

s32 func_02036d30(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x20);
    if ((temp_r2 != 0) && (temp_r2 != arg1)) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    return 1;
}
