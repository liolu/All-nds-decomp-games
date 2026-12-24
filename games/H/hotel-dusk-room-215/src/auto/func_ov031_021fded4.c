#include "m2c.h"

s32 func_ov031_021fded4(void *arg0) {
    s16 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s16 *, 0x5E6);
    if (temp_r2 == 0) {
        M2C_FIELD(arg0, s16 *, 0x5E6) = (s16) (temp_r2 + 1);
    }
    M2C_FIELD(arg0, s16 *, 0x5E6) = 0;
    return 1;
}
