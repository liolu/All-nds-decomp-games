/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02051318();               /* extern */

s32 func_02051b88(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    if (func_02051318(arg1, arg2, arg3, arg4) != 0) {
        return 1;
    }
    return 0;
}
