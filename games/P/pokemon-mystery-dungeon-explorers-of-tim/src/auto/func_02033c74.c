#include "m2c.h"

extern void *data_020a85ac;

u8 func_02033c74(void) {
    u8 var_r0;

    if (data_020a85ac == NULL) {
        return 0U;
    }
    if (M2C_FIELD(data_020a85ac, s32 *, 0xC) != 0xA) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
