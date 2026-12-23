/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02011484();          /* extern */
M2C_UNK func_02011878();                         /* extern */
s32 func_02011980();                             /* extern */
s32 func_020119c4();                                /* extern */

s32 func_02024a58(void *arg0) {
    s32 temp_r4;
    s32 var_r0;

    var_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F;
    if (var_r0 != 0) {
        func_02011484(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
        temp_r4 = func_020119c4();
        func_02011878(1);
        var_r0 = func_02011980(temp_r4);
    }
    return var_r0;
}
