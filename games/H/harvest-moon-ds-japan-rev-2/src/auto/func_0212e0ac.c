/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c3020();                         /* extern */

void *func_0212e0ac(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = func_020c3020(0xFC);
    M2C_FIELD(arg0, s8 *, 4)  = 0;
    return arg0;
}
