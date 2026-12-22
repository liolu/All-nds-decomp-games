/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020720b4(void *arg0) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r3 == 0) {
        return 0;
    }
    if (M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x28) * 0x18) + temp_r3 + (M2C_FIELD(arg0, s32 *, 0x1C) * 4)), s32 *, 0x700) == 4) {
        return 1;
    }
    return 0;
}
