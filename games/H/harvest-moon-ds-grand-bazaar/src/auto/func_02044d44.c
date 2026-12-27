#include "m2c.h"

s32 func_020035a8();                                /* extern */

void func_02044d44(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x1C) = (s8) ((u32) (func_020035a8() << 0x1E) >> 0x1D);
}
