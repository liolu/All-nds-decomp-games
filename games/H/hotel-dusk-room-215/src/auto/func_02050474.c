#include "m2c.h"

s32 func_02050474(s32 arg0, s16 arg1) {
    void *temp_r0;

    temp_r0 = arg0 + (arg1 * 0x14);
    if ((u32) M2C_FIELD(temp_r0, u16 *, 0x101A) >= (u32) M2C_FIELD(temp_r0, u16 *, 0x1018)) {
        return 1;
    }
    return 0;
}
