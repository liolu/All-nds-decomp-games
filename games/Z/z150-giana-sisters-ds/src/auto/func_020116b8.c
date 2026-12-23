/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02004e50();                   /* extern */
s32 func_02011df4();                             /* extern */

s32 func_020116b8(s32 arg0, s32 arg1) {
    if (func_02004e50(arg0, func_02011df4(arg1), 0x20) == 0) {
        return 1;
    }
    return 0;
}
