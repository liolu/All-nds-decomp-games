/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02051998();                             /* extern */

s32 func_02051bd8(s32 arg0, s32 arg1) {
    if (func_02051998(arg1) != 0) {
        return 1;
    }
    return 0;
}
