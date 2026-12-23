/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020a861c();                    /* extern */
M2C_UNK func_020ac76c();               /* extern */

s32 func_020a848c(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_020ac76c(arg1, func_020a861c(arg0, arg2), arg3);
    return 0;
}
