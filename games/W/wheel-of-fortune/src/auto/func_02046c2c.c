/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_020930d8();                            /* extern */

s32 func_02046c2c(s32 arg0) {
    func_020930d8();
    func_02008000(arg0);
    return arg0;
}
