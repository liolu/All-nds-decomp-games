/* compiler: 2.0/base */
#include "m2c.h"

s32 func_0205da5c();           /* extern */

void *func_02059bb0(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s8 *, 0)  = 0;
    M2C_FIELD(arg0, s16 *, 2) = arg1;
    M2C_FIELD(arg0, s32 *, 4) = func_0205da5c(arg1 * 2, 3, 4);
    return arg0;
}
