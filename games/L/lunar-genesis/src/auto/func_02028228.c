#include "m2c.h"

void *func_02028228(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 0x20;
    }
    if (arg2 != NULL) {
        *arg2 = M2C_FIELD(arg0, s32 *, 4);
    }
    if (arg3 != NULL) {
        *arg3 = M2C_FIELD(arg0, s32 *, 8);
    }
    return arg0 + M2C_FIELD(arg0, s32 *, 0x1C) + (M2C_FIELD(arg0, s32 *, 0) * 0x10) +
           (arg1 * (M2C_FIELD(arg0, s32 *, 4) * M2C_FIELD(arg0, s32 *, 8)) * 2);
}
