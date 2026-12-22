/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

extern M2C_UNK data_020c94a8;

s32 func_02003ab4(void) {
    s32 var_r0;

    var_r0 = M2C_FIELD(&data_020c94a8, s32 *, 0x28);
    if (var_r0 & 0x80) {
        var_r0 = 4;
    }
    return var_r0;
}
