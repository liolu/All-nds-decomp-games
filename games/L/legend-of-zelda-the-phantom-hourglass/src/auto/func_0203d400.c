#include "m2c.h"

s32 func_0203d400(s32 arg0) {
    s32 var_r0;

    if (arg0 != 0) {
        if (!(*(s32 *) 0x04001000 & 0x300010)) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    if (!(*(s32 *) 0x04000000 & 0x300010)) {
        return 1;
    }
    return 0;
}
