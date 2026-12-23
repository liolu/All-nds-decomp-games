#include "m2c.h"

extern M2C_UNK data_020bd600;

s32 func_ov003_020cdfc0(void *arg0) {
    s32 var_r2;

    var_r2 = 0;
    if (M2C_FIELD(&data_020bd600, u16 *, 6) & 2) {
        var_r2                       = -1;
        M2C_FIELD(arg0, s32 *, 0xC4) = -1;
    }
    return var_r2;
}
