/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02067e5c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) & 1) {
        return M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 0) * 0x10);
    }
    return M2C_FIELD(arg0, s32 *, 4) + (M2C_FIELD(arg0, u16 *, 0) * 8);
}
