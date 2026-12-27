#include "m2c.h"

s32 func_0200c3a8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
        return 1;
    }
    return M2C_FIELD(arg0, s32 *, 0x20);
}
