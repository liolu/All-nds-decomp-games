#include "m2c.h"

s32 func_02097278(void *arg0, s32 arg1) {
    return M2C_FIELD(arg0, s32 *, 0x14) + (((M2C_FIELD(arg0, s32 *, 0x18) - arg1) - 1) * 4);
}
