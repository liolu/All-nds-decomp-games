/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02011ba0();                         /* extern */
s32 func_02014438();                                /* extern */
M2C_UNK func_0201444c();                         /* extern */

void func_02011a80(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_02014438();
    func_02011ba0(arg1);
    func_0201444c(temp_r4);
}
