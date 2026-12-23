/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02038ba8();                             /* extern */
s32 func_02038bc8();                                /* extern */

s32 func_02038b88(s32 arg0) {
    if ((func_02038bc8() != 0) && (func_02038ba8(arg0) == 0)) {
        return 1;
    }
    return 0;
}
