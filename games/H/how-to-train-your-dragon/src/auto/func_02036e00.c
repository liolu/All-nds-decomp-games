/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_020365ac();                         /* extern */

void func_02036e00(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r4 != 0) {
        func_020365ac(temp_r4);
        func_02008784(temp_r4);
    }
}
