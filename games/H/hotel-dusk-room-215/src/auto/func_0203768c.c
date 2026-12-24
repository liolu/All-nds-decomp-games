#include "m2c.h"

s32 func_02036fdc();                                /* extern */

s32 func_0203768c(void *arg0) {
    return (func_02036fdc() - M2C_FIELD(arg0, s32 *, 0xC)) + 0x80;
}
