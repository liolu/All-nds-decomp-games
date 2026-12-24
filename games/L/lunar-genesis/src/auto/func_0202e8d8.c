#include "m2c.h"

s32 func_0202e8d8(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0x6A4) + (M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x1B10) + (arg1 * 8)), s16 *, 0x1A08) << 5);
}
