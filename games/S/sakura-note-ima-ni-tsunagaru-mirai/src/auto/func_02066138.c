#include "m2c.h"

s32 func_02066608();                                /* extern */

s32 func_02066138(void *arg0, s32 arg1) {
    if (func_02066608() == 1) {
        return 2;
    }
    if (arg1 <= (s32) (M2C_FIELD(arg0, s32 *, 0x95C) << 0xC)) {
        return 4;
    }
    if (arg1 <= (s32) (M2C_FIELD(arg0, s32 *, 0x960) << 0xC)) {
        return 3;
    }
    return 2;
}
