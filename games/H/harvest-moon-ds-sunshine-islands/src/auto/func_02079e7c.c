#include "m2c.h"

s32 func_0207a780();                             /* extern */

s32 func_02079e7c(void *arg0) {
    s32 temp_r4;

    temp_r4 = (M2C_FIELD(arg0, u8 *, 0xC) * 0x24) + M2C_FIELD(arg0, s32 *, 4);
    if (func_0207a780(temp_r4) != 0) {
        return temp_r4;
    }
    if (M2C_FIELD(arg0, u8 *, 0xC) == 0) {
        return 0;
    }
    if (func_0207a780(temp_r4 - 0x24) != 0) {
        return temp_r4 - 0x24;
    }
    return 0;
}
