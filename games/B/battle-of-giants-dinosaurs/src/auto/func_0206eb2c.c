/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206a7b8();                     /* extern */
s32 func_0206cc70();                                /* extern */
extern s32 data_020d1254;

s32 func_0206eb2c(void *arg0) {
    s32 var_r0;

    var_r0 = func_0206cc70();
    if (M2C_FIELD(arg0, s32 *, 0x90) != 0) {
        if ((var_r0 != 0) && (func_0206a7b8(data_020d1254, arg0) != 0)) {
            return 1;
        }
        var_r0 = 0;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
