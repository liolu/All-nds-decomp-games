/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c4718;

s32 func_0206f848(s32 arg0) {
    s32 var_r3;

    var_r3 = 1;
    if (!(M2C_FIELD(&data_020c4718, s32 *, 4) & (1 << arg0))) {
        var_r3 = 0;
    }
    return var_r3;
}
