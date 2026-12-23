/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_0203447c();                         /* extern */
M2C_UNK func_02034524();                            /* extern */

void func_02051c78(void *arg0) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x730) != 0) {
        func_02034524();
    }
    temp_r4                       = M2C_FIELD(arg0, s32 *, 0x730);
    M2C_FIELD(arg0, s32 *, 0x730) = 0;
    if (temp_r4 != 0) {
        func_0203447c(temp_r4);
        func_02008000(temp_r4);
    }
}
