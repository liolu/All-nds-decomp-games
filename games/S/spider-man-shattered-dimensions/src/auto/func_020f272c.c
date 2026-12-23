/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020f27e8();                            /* extern */
M2C_UNK func_020f2ad8();                         /* extern */

s32 func_020f272c(s32 arg0) {
    func_020f27e8();
    func_020f2ad8(arg0 + 0x10);
    return arg0;
}
