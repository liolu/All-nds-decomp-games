/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_02036c34();                         /* extern */
M2C_UNK func_0203a15c();                         /* extern */
M2C_UNK func_0203a648();                         /* extern */

s32 func_02036bf4(s32 arg0) {
    func_0203a15c(arg0 + 0x18);
    func_02036c34(arg0 + 0x10);
    func_0203a648(arg0 + 4);
    func_02009540(arg0);
    return arg0;
}
