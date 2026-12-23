/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c1760;

s32 func_02002138(void) {
    s32 var_r0;

    var_r0 = M2C_FIELD(&data_020c1760, s32 *, 8);
    if (var_r0 != 0) {
        var_r0 -= 0x2C;
    }
    return var_r0;
}
