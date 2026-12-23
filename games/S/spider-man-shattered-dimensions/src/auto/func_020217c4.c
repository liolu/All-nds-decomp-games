/* compiler: dsi/1.6sp1 -thumb */
#include "m2c.h"

M2C_UNK func_0200bcf8();     /* extern */
M2C_UNK func_0200bfa4();              /* extern */

void func_020217c4(s32 *arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    M2C_UNK sp0;

    if ((arg2 != 0) && (arg3 >= 0)) {
        func_0200bcf8(&sp0, arg1, *arg0);
        func_0200bfa4(&sp0, arg3);
    }
}
