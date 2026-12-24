#include "m2c.h"

s32 func_020a71e0();                                /* extern */

void func_020a71b4(void *arg0, s32 arg1) {
    if (arg1 == func_020a71e0()) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4) ^ 0x80) | 0x800);
}
