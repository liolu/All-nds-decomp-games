#include "m2c.h"

s32 func_0200569c(void *arg0, s32 arg1) {
    return M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10) + (arg1 * 8)), s32 *, 4);
}
