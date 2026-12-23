/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a238c;

s8 func_0200a48c(s32 arg0, s32 arg1, s8 *arg2) {
    s8 var_r3;
    s8 var_r4;
    void *temp_r0;

    var_r4  = 0;
    var_r3  = 0;
    temp_r0 = *((M2C_UNK *) ((s8 *) &data_020a238c + ((arg0 - 0x1E7) * 4)));
    if ((temp_r0 != NULL) && (arg1 == 7)) {
        var_r3 = 1;
        if (M2C_FIELD(temp_r0, u8 *, 0x12) != 0) {
            var_r4 = 1;
        }
        *arg2 = var_r4;
    }
    return var_r3;
}
