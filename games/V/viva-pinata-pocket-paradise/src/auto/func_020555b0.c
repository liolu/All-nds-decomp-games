/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b2dcc;

s32 func_020555b0(s32 arg0, s32 arg1, s32 *arg2) {
    s32 var_r3;
    void *temp_r4;

    var_r3  = 0;
    temp_r4 = *((M2C_UNK *) ((s8 *) &data_020b2dcc + ((arg0 - 1) * 4)));
    if ((temp_r4 != NULL) && (arg1 == 3)) {
        var_r3 = 1;
        *arg2  = (s32) M2C_FIELD(temp_r4, u16 *, 0x110);
    }
    return var_r3;
}
