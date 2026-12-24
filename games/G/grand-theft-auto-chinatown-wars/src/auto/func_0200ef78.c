/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200ef78(s32 arg0) {
    u32 var_r2;
    s32 var_r3;
    var_r2 = 0;
    var_r3 = arg0;
    do {
        var_r2 += 1;
        *((M2C_UNK *) var_r3) = 0;
        var_r3 += 4;
    } while (var_r2 < 8U);
    *((s32 *) (((s8 *) arg0) + 0x20)) = 0;
    return arg0;
}
