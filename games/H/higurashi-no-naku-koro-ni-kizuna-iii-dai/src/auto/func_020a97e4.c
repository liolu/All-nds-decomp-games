#include "m2c.h"

s32 func_020a97e4(void *arg0) {
    s32 var_r1;

    var_r1 = 0;
    if (arg0 == NULL) {
        return 1;
    }
    if (M2C_FIELD(arg0, u8 *, 0x1D7) != 0) {
        var_r1 = 1;
    }
    return var_r1;
}
