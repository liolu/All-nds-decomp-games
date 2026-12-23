/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_020cd36c();                            /* extern */

s32 func_020ce61c(s32 arg0) {
    func_020cd36c();
    func_02009540(arg0);
    return arg0;
}
