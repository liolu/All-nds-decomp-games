/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020aa84c();                             /* extern */

s32 func_020768bc(void *arg0) {
    if (func_020aa84c(M2C_FIELD(arg0, s32 *, 0xC)) == 0) {
        return 1;
    }
    return 0;
}
