#include "m2c.h"

s32 func_0209a094(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, s32 *, 4) != M2C_FIELD(arg1, s32 *, 4)) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 8) == M2C_FIELD(arg1, s32 *, 8)) {
        return 1;
    }
    return 0;
}
