/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern void *data_020f8cac;

s32 func_020b28e8(void) {
    s32 var_r2;

    var_r2 = 1;
    if ((data_020f8cac != NULL) && (((u32) (M2C_FIELD(data_020f8cac, u8 *, 0x2B9) << 0x1E) >> 0x1F) != 0)) {
        var_r2 = 0;
    }
    if (var_r2 == 0) {
        return 1;
    }
    return 0;
}
