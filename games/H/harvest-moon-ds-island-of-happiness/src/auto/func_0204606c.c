#include "m2c.h"

void func_0204606c(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 == -1) {
        M2C_FIELD(arg0, s32 *, 0x34) = arg2;
        return;
    }
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x18) = arg2;
}
