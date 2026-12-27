#include "m2c.h"

s8 func_02097f2c();                              /* extern */

s32 func_020693ec(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x11) = func_02097f2c(M2C_FIELD(arg0, s32 *, 0x14));
    return 1;
}
