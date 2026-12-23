/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020302ac();                    /* extern */
M2C_UNK func_0204c400();                            /* extern */

void func_0204801c(s32 arg0, s32 arg1) {
    func_0204c400();
    func_020302ac(arg0 + 0x30, arg1);
}
