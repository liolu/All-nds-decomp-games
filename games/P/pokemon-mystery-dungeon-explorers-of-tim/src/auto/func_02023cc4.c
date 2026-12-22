#include "m2c.h"

void *func_0201f520();                              /* extern */

void func_02023cc4(void) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(func_0201f520(), void **, 0xC);
    if (M2C_FIELD(temp_r1, s32 *, 0x198) == 3) {
        M2C_FIELD(temp_r1, s32 *, 0x198) = 2;
    }
}
