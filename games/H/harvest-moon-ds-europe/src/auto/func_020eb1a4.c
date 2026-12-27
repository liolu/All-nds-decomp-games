#include "m2c.h"

void *func_020eae30(M2C_UNK, M2C_UNK);              /* extern */

void func_020eb1a4(s32 arg0) {
    M2C_FIELD(func_020eae30(0x3A, 0), s8 *, 5) = (s8) (arg0 + 1);
}
