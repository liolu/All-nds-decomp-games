/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020094d4(void *arg0, s32 arg1) {
    s32 var_r2;

    if (M2C_FIELD(arg0, u16 *, 0xE) == 1) {
        var_r2 = 1;
    } else {
        var_r2 = 2;
    }
    return (arg1 * var_r2) + M2C_FIELD(arg0, s32 *, 4);
}
