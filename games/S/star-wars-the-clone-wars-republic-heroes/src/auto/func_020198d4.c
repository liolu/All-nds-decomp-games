/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201a778();                         /* extern */
M2C_UNK func_0206ab7c();                         /* extern */

void func_020198d4(void *arg0) {
    s32 temp_r5;

    temp_r5 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_0201a778(temp_r5);
            func_0206ab7c(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
    }
}
