/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0201f390(void *arg0, void *arg1, u32 arg2) {
    s32 var_r2;

    if ((arg2 >= 0x10U) && (M2C_FIELD(arg1, u16 *, 0) == 1)) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if ((var_r2 == 0) || (M2C_FIELD(arg1, s32 *, 4) != M2C_FIELD(arg0, s32 *, 0x20))) {
        return 0;
    }
    return 1;
}
