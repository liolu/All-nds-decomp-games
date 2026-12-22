#include "m2c.h"

s32 func_02034f70(void *arg0) {
    s32 var_r1;

    if (M2C_FIELD(arg0, u16 *, 0x4E) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 & M2C_FIELD(arg0, u16 *, 0x56)) {
        return 1;
    }
    return 0;
}
