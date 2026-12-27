#include "m2c.h"

extern M2C_UNK data_02103cb0;

s32 func_0204013c(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = (*arg0 * 0x14) + (s32) &data_02103cb0;
    if ((M2C_FIELD(temp_r0, s16 *, 0xE) | M2C_FIELD(temp_r0, s16 *, 0x10)) == 1) {
        return 1;
    }
    return 0;
}
