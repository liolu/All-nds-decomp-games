#include "m2c.h"

s32 func_020a6e48();                                /* extern */

void func_020a6e1c(void *arg0, s32 arg1) {
    if (arg1 == func_020a6e48()) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4) ^ 4) | 0x20);
}
