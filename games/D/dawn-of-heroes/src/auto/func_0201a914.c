/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

extern void **data_020bfecc;

s32 func_0201a914(void) {
    s32 var_r0;
    void *temp_r4;

    var_r0  = 0;
    temp_r4 = *data_020bfecc;
    if (((s32) M2C_FIELD(temp_r4, s32 *, 0x118) < (s32) M2C_FIELD(temp_r4, s32 *, 0x11C)) &&
        (M2C_FIELD(temp_r4, s32 *, 0x124) == 0)) {
        var_r0 = 1;
    }
    return var_r0;
}
