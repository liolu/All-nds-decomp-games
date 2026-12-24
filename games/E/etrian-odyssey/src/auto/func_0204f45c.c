#include "m2c.h"

extern void *data_020f0a30;

s32 func_0204f45c(void) {
    s32 var_r0;

    if (data_020f0a30 == NULL) {
        return -1;
    }
    var_r0 = 0xFF;
    if (M2C_FIELD(data_020f0a30, u8 *, 0x18) == 2) {
        var_r0 = 4 - (M2C_FIELD(data_020f0a30, s32 *, 0) - 1);
    }
    return var_r0;
}
