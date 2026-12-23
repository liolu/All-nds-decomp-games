/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_021095ec();                    /* extern */
M2C_UNK func_0210d62c();               /* extern */

s32 func_0210945c(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0210d62c(arg1, func_021095ec(arg0, arg2), arg3);
    return 0;
}
