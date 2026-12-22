#include "m2c.h"

void *func_0201f520();                              /* extern */

void func_020285b4(s32 arg0, s8 arg1) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r1;

    temp_r1                         = M2C_FIELD(func_0201f520(), void **, 0xC);
    M2C_FIELD(temp_r1, s8 *, 0x1AF) = arg1;
    temp_r0                         = M2C_FIELD(temp_r1, s32 *, 0x100);
    if (arg1 & 0xFF) {
        var_r0 = temp_r0 | 0x400000;
    } else {
        var_r0 = temp_r0 & ~0x400000;
    }
    M2C_FIELD(temp_r1, s32 *, 0x100) = var_r0;
}
