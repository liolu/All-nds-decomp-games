#include "m2c.h"

extern void *data_0227e360;

u8 func_020eb7ec(s32 arg0) {
    void *var_r0;

    if (arg0 == 1) {
        var_r0 = data_0227e360;
    } else {
        var_r0 = data_0227e360 + 0xC;
    }
    return M2C_FIELD(var_r0, u8 *, 9);
}
