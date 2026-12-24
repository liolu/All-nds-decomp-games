/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02118478();
s32 func_02117bc4();
s32 func_02118f1c(s32 arg0, void *arg1) {
    M2C_UNK spC;
    s32 var_r0;

    var_r0 = func_02118478(arg0, 2, 0, (s32) &spC, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0);
    if (var_r0 == 0) {
        var_r0 = func_02117bc4(arg0, M2C_FIELD(arg1, s32 *, 0x10), M2C_FIELD(spC, s32 *, 0x18));
        if (var_r0 == 0) {
            M2C_FIELD(arg1, s32 *, 0) = 0x65;
            var_r0                    = 0;
        }
    }
    return var_r0;
}
