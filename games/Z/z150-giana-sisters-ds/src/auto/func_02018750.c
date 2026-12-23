/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02018944();                    /* extern */
M2C_UNK func_02019580();               /* extern */

s32 func_02018750(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02019580(arg1, func_02018944(arg0, arg2), arg3);
    return 0;
}
