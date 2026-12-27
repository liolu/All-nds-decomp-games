/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c8ca4();                         /* extern */

void *func_02136f9c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = func_020c8ca4(0xFC);
    M2C_FIELD(arg0, s8 *, 4)  = 0;
    return arg0;
}
