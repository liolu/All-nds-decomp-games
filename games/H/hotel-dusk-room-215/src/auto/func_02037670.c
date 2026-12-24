#include "m2c.h"

s32 func_02036fa4();                                /* extern */

s32 func_02037670(void *arg0) {
    return (func_02036fa4() - M2C_FIELD(arg0, s32 *, 8)) + 0x60;
}
