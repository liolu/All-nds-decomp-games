#include "m2c.h"

void *func_0201f520();                              /* extern */
M2C_UNK func_02020a3c(); /* extern */

void func_020287a8(M2C_UNK arg0, M2C_UNK arg1, s16 arg2, s16 arg3) {
    void *temp_r1;

    temp_r1                         = M2C_FIELD(func_0201f520(), void **, 0xC);
    M2C_FIELD(temp_r1, s16 *, 0xF8) = arg2;
    M2C_FIELD(temp_r1, s16 *, 0xFA) = arg3;
    func_02020a3c(arg0, temp_r1 + 4, arg1, arg2, (s32) arg3);
}
