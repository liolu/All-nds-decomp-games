#include "m2c.h"

s32 func_02014de0(void *arg0) {
    s8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s8 *, 0x298);
    if (temp_r2 == -1) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x50) + 0x40 + (temp_r2 * 0x10);
}
