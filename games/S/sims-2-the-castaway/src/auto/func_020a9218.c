#include "m2c.h"

s32 func_020a9218(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) & 0x400) {
        return 1;
    }
    return 0;
}
