/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02015e5c();                         /* extern */
M2C_UNK func_020343c8();                            /* extern */
M2C_UNK func_0203a15c();                         /* extern */

s32 func_020343ac(s32 arg0) {
    func_020343c8();
    func_02015e5c(arg0);
    func_0203a15c(arg0 + 8);
    return arg0;
}
