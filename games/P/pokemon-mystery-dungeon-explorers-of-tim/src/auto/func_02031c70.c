#include "m2c.h"

extern void *data_020a92ac;

u8 func_02031c70(s32 arg0) {
    u8 var_r0;

    if (M2C_FIELD((arg0 + M2C_FIELD(data_020a92ac, u8 *, 0xA3E4)), u8 *, 2) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
