/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02051e38();                             /* extern */
s32 func_02074bec();                             /* extern */

s32 func_020c4548(s32 arg0) {
    if ((func_02074bec(arg0 + 0x2C0) != 0) || (func_02051e38(arg0 + 0x1BC) != 0)) {
        return 1;
    }
    return 0;
}
