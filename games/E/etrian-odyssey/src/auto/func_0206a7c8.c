#include "m2c.h"

s32 func_0206a7c8(void **arg0, void **arg1) {
    s32 temp_r2;

    temp_r2 = ((u32) (M2C_FIELD(*arg0, u16 *, 0xA) << 0x14) >> 0x1A) & 0x38;
    if ((temp_r2 != 0) && !(((u32) (M2C_FIELD(*arg1, u16 *, 0xA) << 0x14) >> 0x1A) & 0x38)) {
        return -1;
    }
    if ((((u32) (M2C_FIELD(*arg1, u16 *, 0xA) << 0x14) >> 0x1A) & 0x38) && (temp_r2 == 0)) {
        return 1;
    }
    return 0;
}
