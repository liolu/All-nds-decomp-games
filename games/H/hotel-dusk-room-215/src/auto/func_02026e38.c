#include "m2c.h"

s16 func_02026e38(void *arg0) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s16 *, 0x28E);
    if (((s32) temp_r1 <= 0x17) || ((s32) temp_r1 >= 0x5F)) {
        M2C_FIELD(arg0, s16 *, 0x28E) = 0x5E;
    }
    return M2C_FIELD(arg0, s16 *, 0x28E);
}
