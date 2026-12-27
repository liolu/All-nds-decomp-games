#include "m2c.h"

s32 func_ov002_02170ce0(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x7C) == 0x123) {
        return 1;
    }
    return 0;
}
