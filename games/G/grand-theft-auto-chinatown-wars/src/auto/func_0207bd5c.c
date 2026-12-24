/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207bd5c(void *arg0, void **arg1) {
    void *temp_r0;

    if ((M2C_FIELD(arg0, s32 *, 0x28) == 1) && (0x200000 & M2C_FIELD(arg0, s32 *, 8))) {
        return 0;
    }
    if (0x10000000 & M2C_FIELD(arg0, s32 *, 8)) {
        return 0;
    }
    temp_r0 = *arg1;
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, u8 *, 0x4C) != 0)) {
        return 0;
    }
    return 1;
}
