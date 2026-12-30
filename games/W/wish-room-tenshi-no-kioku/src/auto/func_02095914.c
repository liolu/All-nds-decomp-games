#include "m2c.h"

s32 func_020bd2bc();                    /* extern */

void func_02095914(void *arg0, s32 arg1, s32 arg2) {
    if ((arg1 != 0) && (arg1 != 1)) {
        return;
    }
    M2C_FIELD((arg0 + arg1), s8 *, 0xC8) = 1;
    M2C_FIELD(arg0, s32 *, 0xC4)         = func_020bd2bc(0x1F000, arg2 << 0xC);
}
