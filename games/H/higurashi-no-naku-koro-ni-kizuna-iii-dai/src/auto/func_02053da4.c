#include "m2c.h"

void func_02053da4(void *arg0, u32 arg1, s32 *arg2) {
    if (arg1 < 4U) {
        *arg2 = -1;
        return;
    }
    *arg2 = M2C_FIELD(arg0, u8 *, 8) | (M2C_FIELD(arg0, u8 *, 9) << 8) | (M2C_FIELD(arg0, u8 *, 0xA) << 0x10) |
            (M2C_FIELD(arg0, u8 *, 0xB) << 0x18);
}
