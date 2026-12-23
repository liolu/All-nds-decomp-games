/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a21c0;

s32 func_02008ca4(s32 arg0, s32 arg1, u8 *arg2) {
    s32 var_r3;
    void *temp_r0;

    var_r3  = 0;
    temp_r0 = *((M2C_UNK *) ((s8 *) &data_020a21c0 + ((arg0 - 0x15F) * 4)));
    if ((temp_r0 != NULL) && (arg1 == 6)) {
        var_r3 = 1;
        *arg2  = M2C_FIELD(temp_r0, u8 *, 0x19);
    }
    return var_r3;
}
