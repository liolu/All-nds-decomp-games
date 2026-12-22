#include "m2c.h"

void *func_0201f520();                              /* extern */

void func_020247a4(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;

    temp_r0                          = M2C_FIELD(func_0201f520(), void **, 0xC);
    M2C_FIELD(temp_r0, s32 *, 0x1A4) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x1A8) = arg2;
}
