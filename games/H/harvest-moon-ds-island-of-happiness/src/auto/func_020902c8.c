#include "m2c.h"

s16 func_020902c8(void *arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 0x14) + M2C_FIELD(arg0, s32 *, 4)), s16 *, 0xC);
}
