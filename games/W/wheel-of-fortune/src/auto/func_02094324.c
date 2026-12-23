/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020133a4();                                /* extern */

s32 func_02094324(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xEC) != 0) {
        return func_020133a4();
    }
    return 0;
}
