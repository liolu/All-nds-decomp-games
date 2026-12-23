/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_0203a15c();                         /* extern */
M2C_UNK func_0203a648();                         /* extern */

s32 func_0207c6c4(s32 arg0) {
    func_0203a15c(arg0 + 0x14);
    func_0203a648(arg0 + 4);
    func_02009540(arg0);
    return arg0;
}
