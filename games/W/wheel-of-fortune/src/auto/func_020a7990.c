/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020a6d40();                        /* extern */
M2C_UNK func_020ac76c();                         /* extern */

s32 func_020a7990(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 var_r0;
    void *temp_r4;
    void *temp_r6;

    temp_r4 = M2C_FIELD(arg0, void **, 0);
    temp_r6 = M2C_FIELD(temp_r4, void **, 0x20);
    if (M2C_FIELD(temp_r6, s32 *, 0x1C) != 0) {
        func_020ac76c(M2C_FIELD(arg0, s32 *, 4));
        var_r0 = 0;
    } else {
        var_r0 = func_020a6d40(M2C_FIELD(temp_r4, s32 *, 8), M2C_FIELD(temp_r6, s32(**)(void *, M2C_UNK, s32, s32),
                                                                       0x20)(temp_r4, arg1, M2C_FIELD(arg0, s32 *, 4), arg2));
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + arg2);
    return var_r0;
}
