#include "m2c.h"

s32 func_020356ec(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x900) + (arg2 << 7) + (arg3 << 7);
}
