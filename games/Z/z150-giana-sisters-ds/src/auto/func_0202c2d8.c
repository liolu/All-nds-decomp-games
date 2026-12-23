/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02012940();          /* extern */
M2C_UNK func_02012d20();                         /* extern */
s32 func_02012e28();                             /* extern */
s32 func_02012e6c();                                /* extern */

s32 func_0202c2d8(void *arg0) {
    s32 temp_r4;
    s32 var_r0;

    var_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F;
    if (var_r0 != 0) {
        func_02012940(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
        temp_r4 = func_02012e6c();
        func_02012d20(1);
        var_r0 = func_02012e28(temp_r4);
    }
    return var_r0;
}
