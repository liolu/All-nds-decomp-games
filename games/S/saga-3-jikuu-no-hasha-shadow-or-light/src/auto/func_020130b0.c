/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02012d64();                            /* extern */
s32 func_02014438();                                /* extern */
M2C_UNK func_0201444c();                         /* extern */

void func_020130b0(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_02014438();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_02012d64();
    func_0201444c(temp_r4);
}
