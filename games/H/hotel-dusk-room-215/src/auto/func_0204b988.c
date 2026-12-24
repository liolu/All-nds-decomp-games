#include "m2c.h"

s16 func_0204b988(void *arg0, s16 arg1) {
    s16 var_r3;

    var_r3 = -1;
    if ((arg1 <= (s32) M2C_FIELD(arg0, s16 *, 0x4A0)) && (arg1 >= 0)) {
        var_r3 = M2C_FIELD((arg0 + (arg1 * 0x4A)), s16 *, 0x42);
    }
    return var_r3;
}
