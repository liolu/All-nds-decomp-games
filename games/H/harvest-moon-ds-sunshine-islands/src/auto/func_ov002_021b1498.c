#include "m2c.h"

s32 func_ov002_021b1498(void *arg0, s32 arg1) {
    if (arg1 > 0) {
        return arg1 - 1;
    }
    return M2C_FIELD(arg0, u8 *, 0x20) - 1;
}
