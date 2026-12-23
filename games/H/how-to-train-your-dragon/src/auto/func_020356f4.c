/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cf974();          /* extern */
M2C_UNK func_020cfd5c();                         /* extern */
s32 func_020cfe70();                             /* extern */
s32 func_020cfeb4();                                /* extern */

s32 func_020356f4(void *arg0) {
    s32 temp_r4;
    s32 var_r0;

    var_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F;
    if (var_r0 != 0) {
        func_020cf974(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        temp_r4 = func_020cfeb4();
        func_020cfd5c(1);
        var_r0 = func_020cfe70(temp_r4);
    }
    return var_r0;
}
