/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02011468();              /* extern */
s32 func_02014438();                                /* extern */
M2C_UNK func_0201444c();                         /* extern */
M2C_UNK func_020249ec();                 /* extern */

s32 func_02024a88(void *arg0) {
    s32 temp_r4;
    s32 var_r0;

    var_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F;
    if (var_r0 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
            do {
                temp_r4 = func_02014438();
                func_020249ec(arg0, 1);
                func_0201444c(temp_r4);
            } while (M2C_FIELD(arg0, s32 *, 0x40) != 0);
        }
        var_r0 = func_02011468(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
    }
    return var_r0;
}
