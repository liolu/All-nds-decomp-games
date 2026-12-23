/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b8c();                            /* extern */
s32 func_02014720();                                /* extern */
M2C_UNK func_02014850();               /* extern */

void func_02020900(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r2;

    if (M2C_FIELD(arg0, s32 *, 0x9D4) == 0) {
        if ((M2C_FIELD(arg0, s32 *, 0x9DC) != (M2C_FIELD(arg0, s32 *, 0x9CC) - 5)) || (M2C_FIELD(arg0, s32 *, 0x9E4) != 4)) {
            func_02011b48();
            func_02011b8c();
            func_02014850(func_02014720(), 1, 0);
        }
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x9CC);
        var_r2  = temp_r0 - 5;
        if (var_r2 > 0) {
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x9DC);
            if (temp_r0_2 == var_r2) {
                M2C_FIELD(arg0, s32 *, 0x9E4) = 4;
                return;
            }
            temp_r0_3 = temp_r0_2 + 5;
            if (temp_r0_3 <= var_r2) {
                var_r2 = temp_r0_3;
            }
            M2C_FIELD(arg0, s32 *, 0x9DC) = var_r2;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x9E4) = (s32) (temp_r0 - 1);
    }
}
