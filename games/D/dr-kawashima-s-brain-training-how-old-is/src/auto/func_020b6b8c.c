#include "m2c.h"

void *func_020b6b8c(void *arg0, s32 arg1) {
    return arg0 + M2C_FIELD(arg0, s32 *, 0x10) + (arg1 * 8);
}
