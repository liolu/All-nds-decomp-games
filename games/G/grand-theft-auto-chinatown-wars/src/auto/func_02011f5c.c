/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200fa14();
extern M2C_UNK data_0217be40;

s32 func_02011f5c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 var_r0;
    s32 var_r4;

    if (M2C_FIELD(arg0, s32 *, 0x29AC) != 0) {
        var_r4 = 2;
        if (arg4 != 0) {
            var_r4 = 1;
        }
        var_r0 = func_0200fa14((s32) &data_0217be40, arg1, arg2, arg3, /* extra? */ var_r4, /* extra? */ arg5,
                               /* extra? */ arg6, /* extra? */ 0, /* extra? */ 0);
    } else {
        var_r0 = 0xFF;
    }
    if (var_r0 == 0xFF) {
        var_r0 = -1;
    }
    return var_r0;
}
