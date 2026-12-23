/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0207c84c();                            /* extern */
M2C_UNK func_0207ca18();                      /* extern */
s32 func_0207ca4c();                          /* extern */

void func_02076494(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_0207c84c();
    if (func_0207ca4c(arg0) != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x28);
        if (temp_r0 != 0) {
            temp_r0_2                    = temp_r0 - 1;
            M2C_FIELD(arg0, s32 *, 0x28) = temp_r0_2;
            if (temp_r0_2 == 0) {
                func_0207ca18(arg0);
            }
        }
    }
}
