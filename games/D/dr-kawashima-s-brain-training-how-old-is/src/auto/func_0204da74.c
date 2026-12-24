#include "m2c.h"

extern void *data_020dda04;

s32 func_0204da74(void) {
    s32 var_r0;
    s32 var_r1;

    var_r0 = 1;
    if (data_020dda04 == NULL) {
        return 1;
    }
    if (M2C_FIELD(data_020dda04, s32 *, 8) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        var_r0 = 0;
    }
    return var_r0;
}
