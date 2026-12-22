#include "m2c.h"

s32 func_0206e45c(void *arg0, s32 arg1) {
    if (arg1 < (s32) M2C_FIELD(arg0, s32 *, 0xDC0)) {
        return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xC24);
    }
    return 0;
}
