#include "m2c.h"

extern s32 data_02128b64;

s32 func_02030a78(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = 1;
    if (!(data_02128b64 & (1 << (arg0 + (arg1 * 4))))) {
        var_r0 = 0;
    }
    return var_r0;
}
