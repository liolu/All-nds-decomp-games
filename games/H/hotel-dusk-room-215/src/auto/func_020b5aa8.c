#include "m2c.h"

s32 func_020b5aa8(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 4) + (s16) (arg1 - 1) * 0x18;
}
