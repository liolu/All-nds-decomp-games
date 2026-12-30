#include "m2c.h"

void func_0209a244(s32 arg0, s32 arg1, s8 arg2) {
    if ((arg1 < 0) || (arg1 >= 3)) {
        return;
    }
    M2C_FIELD((arg0 + arg1), s8 *, 0x13C8) = arg2;
}
