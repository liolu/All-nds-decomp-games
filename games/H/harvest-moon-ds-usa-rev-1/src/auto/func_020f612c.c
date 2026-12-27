#include "m2c.h"

void *func_020f5db8(M2C_UNK, M2C_UNK);              /* extern */

void func_020f612c(s32 arg0) {
    M2C_FIELD(func_020f5db8(0x3A, 0), s8 *, 5) = (s8) (arg0 + 1);
}
