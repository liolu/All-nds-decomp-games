#include "m2c.h"

s32 func_02000ffc();                             /* extern */

s32 func_0201d3d4(void *arg0, void *arg1) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r0;

    temp_r5 = M2C_FIELD(arg1, s32 *, 0) - M2C_FIELD(arg0, s32 *, 0);
    temp_r6 = M2C_FIELD(arg1, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4);
    temp_r4 = func_02000ffc(temp_r5);
    if (temp_r4 > func_02000ffc(temp_r6)) {
        if (temp_r5 > 0) {
            var_r0 = 2;
        } else {
            var_r0 = 6;
        }
        return var_r0;
    }
    if (temp_r6 > 0) {
        return 4;
    }
    return 0;
}
