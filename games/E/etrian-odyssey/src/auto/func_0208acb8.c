/* compiler: 2.0/sp1p5 -flag no-opt_rebuildconditionals */
#include "m2c.h"

extern M2C_UNK data_020f0fdc;

s32 func_0208acb8(void) {
    s32 var_r0;

    if (M2C_FIELD(&data_020f0fdc, s32 *, 0) == 2) {
        if (M2C_FIELD(&data_020f0fdc, s32 *, 4) == 0) {
            var_r0 = 0;
        } else {
            var_r0 = 1;
        }
        return var_r0;
    }
    return -1;
}
