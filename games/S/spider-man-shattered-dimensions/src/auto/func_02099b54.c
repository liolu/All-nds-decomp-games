/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02099b54(s32 arg0, void *arg1) {
    s32 temp_r2;
    s32 temp_r3;
    s32 var_r0;

    var_r0 = 2;
    if (arg1 != NULL) {
        temp_r2 = M2C_FIELD(arg1, s32 *, 8);
        temp_r3 = temp_r2 & 4;
        if ((temp_r3 != 0) && !(8 & temp_r2)) {
            return 0;
        }
        if ((8 & temp_r2) && (temp_r3 == 0)) {
            var_r0 = 1;
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
