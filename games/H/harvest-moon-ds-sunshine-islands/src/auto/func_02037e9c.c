#include "m2c.h"

s32 func_02037ecc();                                /* extern */

s32 func_02037e9c(void *arg0) {
    if (func_02037ecc() != 0) {
        return 0;
    }
    M2C_FIELD(arg0, s8 *, 0x2A) = 1;
    return 1;
}
