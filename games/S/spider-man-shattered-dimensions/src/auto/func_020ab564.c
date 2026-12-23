/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_020ab45c();                         /* extern */

s32 func_020ab564(s32 arg0) {
    func_020ab45c(arg0 + 0x1C);
    func_02009540(arg0);
    return arg0;
}
