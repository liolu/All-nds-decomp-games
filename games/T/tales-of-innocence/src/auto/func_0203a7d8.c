/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02013fa0();                                /* extern */
s32 func_0201e360();    /* extern */

s32 func_0203a7d8(void *arg0) {
    s32 var_r4;
    void *var_r2;

    var_r4 = 0;
    var_r2 = arg0;
loop_1:
    if (M2C_FIELD(var_r2, s32 *, 0x2AA4) == 0) {
        func_02011b48();
        func_02011b74();
        M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x2AA4) = func_0201e360(func_02013fa0(), 0, 0, 9, 0x5C, 1);
    } else {
        var_r4 += 1;
        var_r2 += 4;
        if (var_r4 < 0x20) {
            goto loop_1;
        }
    }
    return M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x2AA4);
}
