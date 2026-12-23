/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_02035578();                         /* extern */
M2C_UNK func_020355b8();                            /* extern */

void func_0209964c(void *arg0) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        func_020355b8();
        temp_r4                      = M2C_FIELD(arg0, s32 *, 0x30);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
        if (temp_r4 != 0) {
            func_02035578(temp_r4);
            func_02008000(temp_r4);
        }
    }
}
