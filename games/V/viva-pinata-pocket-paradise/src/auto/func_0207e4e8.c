/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207e3f4();                                /* extern */
M2C_UNK func_0207e410();       /* extern */
s32 func_0207f954();                   /* extern */

s32 func_0207e4e8(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;

    temp_r0   = func_0207e3f4();
    temp_r0_2 = func_0207f954(temp_r0, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 8));
    var_r0    = -1;
    if (temp_r0_2 != -1) {
        func_0207e410(arg0, temp_r0_2, temp_r0, 1);
        var_r0 = temp_r0_2 << M2C_FIELD(arg0, s32 *, 4);
    }
    return var_r0;
}
