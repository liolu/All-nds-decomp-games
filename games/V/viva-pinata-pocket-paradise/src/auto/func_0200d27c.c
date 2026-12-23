/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020bb4bc;

s32 func_0200d27c(void) {
    s32 var_r0;

    var_r0 = 0;
    if ((M2C_FIELD(&data_020bb4bc, s32 *, 4) != 0) && (M2C_FIELD(&data_020bb4bc, s32 *, 4) != 4)) {
        var_r0 = 1;
    }
    return var_r0;
}
