/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020d2f7c();                                /* extern */

s32 func_020d2ff4(void *arg0) {
    s32 var_r0;

    if (func_020d2f7c() != 0) {
        return 0xC82;
    }
    var_r0 = M2C_FIELD(arg0, s32 *, 0x54);
    if (var_r0 == 0x7FFFFFFF) {
        var_r0 = M2C_FIELD(arg0, s32 *, 0x4C);
    }
    return var_r0;
}
