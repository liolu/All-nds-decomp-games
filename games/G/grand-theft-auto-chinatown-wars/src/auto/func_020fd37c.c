/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c408();               /* extern */

void func_020fd37c(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        if (arg1 != 0) {
            var_r2 = 0xB8;
        } else {
            var_r2 = 0x1B8;
        }
        func_0200c408(temp_r0, 0xF8, var_r2);
    }
}
