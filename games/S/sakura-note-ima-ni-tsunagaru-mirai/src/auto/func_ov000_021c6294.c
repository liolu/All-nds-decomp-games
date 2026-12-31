#include "m2c.h"

s32 func_ov000_021c62c8();
s32 func_ov000_021c633c();
s32 func_ov000_021c6294(void *arg0) {
    s32 var_r0;
    s32 var_r4;

    var_r4 = 0;
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x10) << 0x1B) >> 0x1F) != 0) {
        var_r0 = func_ov000_021c62c8(arg0);
    } else {
        var_r0 = func_ov000_021c633c(arg0);
    }
    if (var_r0 != 0) {
        var_r4 = 1;
    }
    return var_r4;
}
