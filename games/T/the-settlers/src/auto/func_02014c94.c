#include "m2c.h"

s32 func_02014c94(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 4) & ~0x80000000;
}
