#include "m2c.h"

s32 func_020335f0(s32 arg0) {
    s32 var_r0;

    if (arg0 & 8) {
        if (arg0 & 1) {
            var_r0 = 2;
        } else {
            var_r0 = 1;
        }
        return var_r0;
    }
    return 0;
}
