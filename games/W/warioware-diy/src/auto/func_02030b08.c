/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02030b08(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 >= 0) && (arg1 < 5)) {
        if (M2C_FIELD((arg0 + arg1), u8 *, 0xF680) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
