#include "m2c.h"

s32 func_020223d4(void *arg0) {
    s16 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s16 *, 0x14);
    if (temp_r2 == -1) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 4) + 0x40 + (temp_r2 * 0x10);
}
