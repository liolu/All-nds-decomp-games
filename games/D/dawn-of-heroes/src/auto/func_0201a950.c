/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

extern void **data_020bfecc;

s32 func_0201a950(void) {
    s32 temp_r4;
    s32 var_r0;
    void *temp_r5;

    var_r0                           = 0;
    temp_r5                          = *data_020bfecc;
    temp_r4                          = M2C_FIELD(temp_r5, s32 *, 0x120);
    M2C_FIELD(temp_r5, s32 *, 0x120) = (s32) (temp_r4 - 1);
    if ((temp_r4 > 0) && (M2C_FIELD(*data_020bfecc, s32 *, 0x124) == 0)) {
        var_r0 = 1;
    }
    return var_r0;
}
