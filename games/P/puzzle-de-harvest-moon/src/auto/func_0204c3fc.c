#include "m2c.h"

s32 func_02051c0c();                             /* extern */

s32 func_0204c3fc(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    return (M2C_FIELD(arg0, u16 *, 0x810) * func_02051c0c(arg1 & ((1 << arg3) - 1))) + arg2;
}
