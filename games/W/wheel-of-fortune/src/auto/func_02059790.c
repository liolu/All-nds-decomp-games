/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0205759c();                                /* extern */

s32 func_02059790(void *arg0) {
    if ((func_0205759c() - M2C_FIELD(arg0, s32 *, 0x38)) == 1) {
        return 1;
    }
    return 0;
}
