#include "m2c.h"

s32 func_ov002_020e470c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0x10) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 9) {
        return 1;
    }
    return 0;
}
