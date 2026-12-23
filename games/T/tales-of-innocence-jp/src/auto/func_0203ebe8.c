/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b8c();                            /* extern */
s32 func_02014720();                                /* extern */
M2C_UNK func_02014850();               /* extern */

void func_0203ebe8(void *arg0) {
    s32 var_r1;

    if ((s32) M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x708) * 4)), s32 *, 0x720) > 5) {
        if (M2C_FIELD(arg0, s32 *, 0x710) == 0) {
            if (M2C_FIELD(arg0, s32 *, 0x718) != 0) {
                func_02011b48();
                func_02011b8c();
                func_02014850(func_02014720(), 1, 0);
                M2C_FIELD(arg0, s32 *, 0x718) = 0;
            }
        } else {
            func_02011b48();
            func_02011b8c();
            func_02014850(func_02014720(), 1, 0);
            var_r1 = M2C_FIELD(arg0, s32 *, 0x710) - 5;
            if (var_r1 < 0) {
                var_r1 = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x710) = var_r1;
        }
    }
}
