/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern void *data_020f8cac;

s32 func_020b2914(void) {
    s32 var_r0;

    var_r0 = 1;
    if ((data_020f8cac != NULL) && (((u32) (M2C_FIELD(data_020f8cac, u8 *, 0x2B9) << 0x1E) >> 0x1F) != 0)) {
        var_r0 = 0;
    }
    return var_r0;
}
