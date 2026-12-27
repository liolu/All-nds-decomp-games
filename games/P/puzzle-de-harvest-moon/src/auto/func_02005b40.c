#include "m2c.h"

s32 func_02005b40(void *arg0, s32 arg1, s32 arg2) {
    return M2C_FIELD(arg0, s32 *, 4) + (arg2 * M2C_FIELD(arg0, u8 *, 0x18) * 2) + (arg1 * 2);
}
