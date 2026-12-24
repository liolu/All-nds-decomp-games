#include "m2c.h"

s32 func_020a71a0();                                /* extern */

void func_020a7174(void *arg0, s32 arg1) {
    if (arg1 == func_020a71a0()) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) ((M2C_FIELD(arg0, s32 *, 4) ^ 0x40) | 0x400);
}
