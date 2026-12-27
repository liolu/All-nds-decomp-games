#include "m2c.h"

s32 func_0205a05c();                                /* extern */
extern s32 data_0226b620;

s32 func_020611c0(void) {
    s32 var_r0;

    if (data_0226b620 != 0) {
        if (func_0205a05c() == 4) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
