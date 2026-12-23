/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201544c();                      /* extern */

void func_0206b468(s32 arg0, void *arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg1, s32 *, 0x130);
    if ((temp_r2 >= 0xC3) && (temp_r2 <= 0x114)) {
        func_0201544c(arg1);
    }
}
