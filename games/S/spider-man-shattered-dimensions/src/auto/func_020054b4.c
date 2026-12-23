/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02005144();                    /* extern */
s32 func_020055e8();                             /* extern */

void func_020054b4(s32 *arg0, void *arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_020055e8(arg1 + 0x20);
    if (temp_r0 != 0) {
        func_02005144(temp_r0, arg2);
    }
    *arg0 = M2C_FIELD(arg1, s32 *, 0x20) + 8;
}
