#include "m2c.h"

void *func_02044268();                              /* extern */

void func_02043c2c(s32 arg0, s16 arg1) {
    M2C_FIELD(func_02044268(), s32 *, 0x1C) = arg0;
    M2C_FIELD(func_02044268(), s16 *, 0x1A) = arg1;
}
