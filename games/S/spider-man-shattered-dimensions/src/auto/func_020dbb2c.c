/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020dc02c();                    /* extern */
M2C_UNK func_020dc0ac();               /* extern */

void func_020dbb2c(s32 arg0, s32 arg1) {
    func_020dc02c(arg0, 1);
    func_020dc0ac(arg0, 1, arg1);
}
