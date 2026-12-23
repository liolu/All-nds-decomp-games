/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02008500();                             /* extern */
s32 func_0200bfcc();                                /* extern */

s32 func_0200c0f4(void *arg0) {
    if (func_0200bfcc() == 0) {
        return 0;
    }
    if ((func_02008500(M2C_FIELD(arg0, s32 *, 0)) == 6) && (M2C_FIELD(arg0, s32 *, 4) == 2)) {
        return 1;
    }
    return 0;
}
