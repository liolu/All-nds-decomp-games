#include "m2c.h"

s32 func_0201a3f8(void *arg0) {
    s32 *temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0x14) == 0) {
        return 0;
    }
    temp_r1 = M2C_FIELD(arg0, s32 **, 0xC);
    if (temp_r1 != NULL) {
        return *temp_r1;
    }
    M2C_FIELD(arg0, u8 *, 0x14) = 0U;
    return 0;
}
