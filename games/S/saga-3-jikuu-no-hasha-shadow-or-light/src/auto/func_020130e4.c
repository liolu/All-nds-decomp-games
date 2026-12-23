/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02012d64();                            /* extern */
s32 func_02014438();                                /* extern */
M2C_UNK func_0201444c();                         /* extern */

void func_020130e4(void) {
    s32 temp_r4;

    temp_r4 = func_02014438();
    func_02012d64();
    func_0201444c(temp_r4);
}
