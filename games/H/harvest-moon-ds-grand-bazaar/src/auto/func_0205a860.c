#include "m2c.h"

s32 func_0205a860(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = arg0 + (arg1 << 5);
    if (var_r0 > 0x800) {
        var_r0 = -1;
    }
    return var_r0;
}
