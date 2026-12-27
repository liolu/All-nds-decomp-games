/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c4320();                         /* extern */

void *func_020ec564(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = func_020c4320(0x880);
    M2C_FIELD(arg0, s8 *, 4)  = 0;
    return arg0;
}
