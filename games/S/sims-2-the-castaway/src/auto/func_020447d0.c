#include "m2c.h"

s32 func_020447d0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 8) & 4) {
        return 1;
    }
    return 0;
}
