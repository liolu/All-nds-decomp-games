#include "m2c.h"

s32 func_02056358(s32 arg0, void *arg1, u32 arg2, s32 *arg3) {
    if (arg2 >= (u32) M2C_FIELD(arg1, u32 *, 0xC)) {
        return 0;
    }
    *arg3 = (s32) M2C_FIELD(((arg2 * 0x2C) + (s32) (arg1 + M2C_FIELD(arg1, s32 *, 8))), s16 *, 8);
    return 1;
}
