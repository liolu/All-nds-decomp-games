/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_020a0fa8();                         /* extern */

s32 func_020a154c(s32 arg0) {
    func_020a0fa8(arg0 + 4);
    func_02008000(arg0);
    return arg0;
}
