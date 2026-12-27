#include "m2c.h"

s32 func_0200c3a8();                       /* extern */
extern M2C_UNK data_020f3eb0;

s32 func_020c0e4c(void) {
    s32 temp_r0;

    temp_r0 = func_0200c3a8(&data_020f3eb0);
    if (temp_r0 > 0) {
        return 1;
    }
    if (temp_r0 == 0) {
        return 0;
    }
    return -0x60;
}
