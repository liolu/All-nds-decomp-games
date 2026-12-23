/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02007c9c();                             /* extern */
s32 func_02016520();                                /* extern */

s32 func_02016604(void *arg0) {
    if (func_02016520() == 0) {
        return 0;
    }
    if ((func_02007c9c(M2C_FIELD(arg0, s32 *, 0)) == 6) && (M2C_FIELD(arg0, s32 *, 4) == 2)) {
        return 1;
    }
    return 0;
}
