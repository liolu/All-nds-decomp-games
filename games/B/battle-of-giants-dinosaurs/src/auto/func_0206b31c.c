/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020583ec();              /* extern */

s32 func_0206b31c(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return 1;
    }
    if (func_020583ec(M2C_FIELD(arg0, s32 *, 8), arg1, 0, -1) == -1) {
        return 1;
    }
    return 0;
}
