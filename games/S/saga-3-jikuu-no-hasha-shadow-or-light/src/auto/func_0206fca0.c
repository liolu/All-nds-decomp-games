/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020380a4();  /* extern */

void func_0206fca0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xE0);
    if (temp_r0 != 0) {
        func_020380a4(temp_r0, arg1, arg2, M2C_FIELD(arg0, s32 *, 0x134));
    }
}
