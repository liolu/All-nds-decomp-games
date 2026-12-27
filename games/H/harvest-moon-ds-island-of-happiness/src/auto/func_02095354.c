#include "m2c.h"

s32 func_02095354(void *arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 0x34) + M2C_FIELD(arg0, s32 *, 4)), s32 *, 0x20);
}
