/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b6a08;

s32 func_02068700(s32 arg0, s32 arg1, u8 *arg2) {
    s32 var_r4;
    void *temp_r0;

    var_r4  = 0;
    temp_r0 = *((M2C_UNK *) ((s8 *) &data_020b6a08 + ((arg0 - 0xA4) * 4)));
    if ((temp_r0 != NULL) && (arg1 == 6)) {
        var_r4 = 1;
        *arg2  = M2C_FIELD(temp_r0, u8 *, 0xF);
    }
    return var_r4;
}
