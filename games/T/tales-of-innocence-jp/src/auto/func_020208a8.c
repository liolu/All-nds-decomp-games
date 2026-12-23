/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b8c();                            /* extern */
s32 func_02014720();                                /* extern */
M2C_UNK func_02014850();               /* extern */

void func_020208a8(void *arg0) {
    s32 temp_r1;
    s32 var_r1;

    if (M2C_FIELD(arg0, s32 *, 0x9D4) == 0) {
        if ((M2C_FIELD(arg0, s32 *, 0x9DC) != 0) || (M2C_FIELD(arg0, s32 *, 0x9E4) != 0)) {
            func_02011b48();
            func_02011b8c();
            func_02014850(func_02014720(), 1, 0);
        }
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x9DC);
        if (temp_r1 == 0) {
            M2C_FIELD(arg0, s32 *, 0x9E4) = 0;
            return;
        }
        var_r1 = temp_r1 - 5;
        if (var_r1 < 0) {
            var_r1 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x9DC) = var_r1;
    }
}
