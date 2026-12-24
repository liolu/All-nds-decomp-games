#include "m2c.h"

M2C_UNK _ZN12CFontManager10setSpacingEii(void *, s32); /* extern */

void func_0204c204(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xA8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xAC) = arg2;
    _ZN12CFontManager10setSpacingEii(arg0 + 0x5C, M2C_FIELD(arg0, s32 *, 0xA8));
}
