#include "m2c.h"

s32 func_0200292c(s32);                             /* extern */

s32 func_02000ec8(void *arg0) {
    if (func_0200292c(M2C_FIELD(arg0, s32 *, 0x18)) != 0) {
        return 1;
    }
    return 0;
}
