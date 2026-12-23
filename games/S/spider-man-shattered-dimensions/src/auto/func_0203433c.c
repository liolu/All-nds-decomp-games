/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_021101ac();          /* extern */
M2C_UNK func_021105ac();                         /* extern */
s32 func_021106b4();                             /* extern */
s32 func_021106f8();                                /* extern */

s32 func_0203433c(void *arg0) {
    s32 temp_r4;
    s32 var_r0;

    var_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F;
    if (var_r0 != 0) {
        func_021101ac(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
        temp_r4 = func_021106f8();
        func_021105ac(1);
        var_r0 = func_021106b4(temp_r4);
    }
    return var_r0;
}
