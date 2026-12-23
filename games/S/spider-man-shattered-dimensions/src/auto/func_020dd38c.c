/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201c10c();                         /* extern */

void func_020dd38c(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r0 != 0) {
        func_0201c10c(temp_r0 + 4);
    }
}
