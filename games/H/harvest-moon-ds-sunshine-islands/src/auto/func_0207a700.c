#include "m2c.h"

s32 func_02080b80();                                /* extern */

s32 func_0207a700(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 0;
    }
    return func_02080b80();
}
