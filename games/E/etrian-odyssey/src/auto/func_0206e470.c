#include "m2c.h"

s32 func_0206e470(void *arg0) {
    s32 var_r0;

    if (arg0 == NULL) {
        return 1;
    }
    if (arg0 == NULL) {
        var_r0 = 0;
    } else {
        var_r0 = M2C_FIELD(arg0, s32 *, 0xC0);
    }
    if (var_r0 == 1) {
        return 1;
    }
    return 0;
}
