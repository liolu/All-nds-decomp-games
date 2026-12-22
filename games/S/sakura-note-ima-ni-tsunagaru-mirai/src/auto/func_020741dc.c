#include "m2c.h"

s32 func_02002ba4();                        /* extern */

void func_020741dc(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 == ((s32) M2C_FIELD(arg0, s32 *, 0x38) >> 0x10)) {
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        return;
    }
    if (arg3 == 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (arg2 << 0x10);
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x40) = arg2;
    M2C_FIELD(arg0, s32 *, 0x3C) = func_02002ba4((arg2 << 0x10) - M2C_FIELD(arg0, s32 *, 0x38), arg3);
}
