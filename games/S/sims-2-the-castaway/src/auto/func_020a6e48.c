#include "m2c.h"

s32 func_020a6e48(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) & 4) {
        return 1;
    }
    return 0;
}
