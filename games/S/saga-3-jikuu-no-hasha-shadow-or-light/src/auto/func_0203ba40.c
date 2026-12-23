/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020389d0();                                /* extern */

s32 func_0203ba40(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x68) != 0) {
        var_r0 = *M2C_FIELD(arg0, s32 **, 0x64);
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return func_020389d0();
    }
    return 0;
}
