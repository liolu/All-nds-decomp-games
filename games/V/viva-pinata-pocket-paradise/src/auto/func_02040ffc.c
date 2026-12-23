/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c37cc;

s32 func_02040ffc(void) {
    s32 var_r0;

    var_r0 = M2C_FIELD(&data_020c37cc, s32 *, 0x60);
    if (var_r0 == 0) {
        var_r0 = 0;
    }
    return var_r0;
}
