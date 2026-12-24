#include "m2c.h"

s32 func_020a530c(s32 arg0, void **arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(*arg1, s32 *, 8);
    if ((temp_r0 >= 0x19) && (temp_r0 <= 0x20)) {
        return 1;
    }
    return 0;
}
