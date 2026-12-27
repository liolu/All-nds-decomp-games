#include "m2c.h"

s32 func_020598a0(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 & M2C_FIELD(((arg1 * 0x1E) + M2C_FIELD(arg0, s32 *, 4)), u16 *, 0x1A)) {
        return 1;
    }
    return 0;
}
