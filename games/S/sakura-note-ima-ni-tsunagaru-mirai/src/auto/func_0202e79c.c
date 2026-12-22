#include "m2c.h"

s32 func_0202e79c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 4) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x20);
}
