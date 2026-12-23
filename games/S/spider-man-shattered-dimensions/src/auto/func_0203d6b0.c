/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                         /* extern */
M2C_UNK func_0202be8c();                         /* extern */
M2C_UNK func_0203a648();                         /* extern */

s32 func_0203d6b0(s32 arg0) {
    func_0202be8c(arg0 + 0x10);
    func_0203a648(arg0 + 4);
    func_02009540(arg0);
    return arg0;
}
