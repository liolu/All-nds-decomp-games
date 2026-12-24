#include "m2c.h"

s32 func_020a51e8(void *arg0, u32 arg1) {
    s32 temp_r2;

    if (!(M2C_FIELD(arg0, s32 *, 0x18) & 1)) {
        return 0;
    }
    if (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0xC)) {
        temp_r2 = (arg1 * 0x2C) + M2C_FIELD(arg0, s32 *, 0x20);
        if (M2C_FIELD(temp_r2, s32 *, 0x28) & 1) {
            return M2C_FIELD(temp_r2, s32 *, 0xC);
        }
    }
    return 0;
}
