#include "m2c.h"

s32 func_0207cf68();                                /* extern */

s32 func_0207c8c0(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = func_0207cf68();
    }
    return (arg1 * 0x28) + M2C_FIELD(arg0, s32 *, 0x38);
}
