#include "m2c.h"

void func_020042b0(s16 *arg0, void *arg1) {
    *arg0 = ((M2C_FIELD(arg1, u8 *, 1) & 0xF8) * 4) | ((M2C_FIELD(arg1, u8 *, 2) & 0xF8) << 7) |
            ((s32) (M2C_FIELD(arg1, u8 *, 0) & 0xF8) >> 3);
}
