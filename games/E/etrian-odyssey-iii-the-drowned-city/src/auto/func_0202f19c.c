/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern s32 data_020e59a8;
extern M2C_UNK data_020ff62c;

s32 func_0202f19c(void) {
    s32 var_r0;

    var_r0 = data_020e59a8;
    if ((u32) (M2C_FIELD(&data_020ff62c, s32 *, 4) - 1) <= 1U) {
        var_r0 = 1;
    }
    return var_r0;
}
