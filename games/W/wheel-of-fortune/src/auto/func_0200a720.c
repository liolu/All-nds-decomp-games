/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0200774c();                             /* extern */
s32 func_0200a63c();                                /* extern */

s32 func_0200a720(void *arg0) {
    if (func_0200a63c() == 0) {
        return 0;
    }
    if ((func_0200774c(M2C_FIELD(arg0, s32 *, 0)) == 6) && (M2C_FIELD(arg0, s32 *, 4) == 2)) {
        return 1;
    }
    return 0;
}
